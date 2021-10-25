
#include <iostream>
#include <string>

void msg(std::string m) {
  std::cout << m << std::endl;
}

enum Token {
    INVALID = 0,
    ADDOP,
    MULTOP,
    INTEGER,
    ID,
    OPENBRACE,
    CLOSEBRACE,
    FACTOR,
    TERM,
    EXPR,
    MINUS,
    END
  };

class Scanner {
public:
  Scanner() {}

  void init(std::string expression) {
    expression_ = expression;
    curr_ = expression_.begin();
    currop_ = ' ';
    currint_ = 0;
    currid_ = "";
  }

  Token nextToken() {
    return parseToken(curr_);
  }

  Token peekToken() {
    std::string::iterator peekIt = curr_;
    return parseToken(peekIt);
  }

  uint64_t getInteger() {
    return currint_;
  }

  char getAddOp() {
    return currop_;
  }

  char getMultOp() {
    return currop_;
  }

private:
  std::string expression_;
  std::string::iterator curr_;
  char currop_;
  uint64_t currint_;
  std::string currid_;

  Token parseToken(std::string::iterator& it);
};

Token Scanner::parseToken(std::string::iterator& it) {
  if (it != expression_.end()) {
    if (isspace(*it)) it++;
    else {
       if (*it == '+' || *it == '-') {
        // std::cout << "add_op(" << *curr_ << ")" << std::endl;
        currop_ = *it;
        ++it;
        return ADDOP;
      } else if (*it == '*' || *it == '/') {
        // std::cout << "mult_op(" << *it << ")" << std::endl;
        currop_ = *it;
        ++it;
        return MULTOP;
      } else if (*it == '(' || *it == ')') {
        currop_ = *it;
        ++it;
        if (currop_ == '(') return OPENBRACE;
        else return CLOSEBRACE;
      } else if (*it >= '0' && *it <= '9') { // DIGIT
        std::string digit;
        digit.push_back(*curr_);
        ++it;
        while ((*it >= '0' && *it <= '9') && it != expression_.end()) {
          digit.push_back(*it);
          ++it;
        }
        // std::cout << "integer(" << digit << ")" << std::endl;
        currint_ = std::stoi(digit);
        return INTEGER;
      } else if ((*it >= 'a' && *it <= 'z') || (*it >= 'A' && *it <= 'Z')) {
        std::string id;
        id.push_back(*it);
        ++it;
        while (((*it >= 'a' && *it <= 'z') || (*it >= 'A' && *it <= 'Z')) && it != expression_.end()) {
          id.push_back(*it);
          ++it;
        }
        // std::cout << "id(" << id << ")" << std::endl;
        currid_ = id;
        return ID;
      } else {
        std::cout << "INVALID TOKEN (" << *it << ")!" << std::endl;
        it++;
        return INVALID;
      }
    }
  }

  return END;
}


class Parser {
public:
  Parser() {
    result_ = 0;
    currInt_ = 0;
  }

  bool expect(Token t) {
    Token actual = scanner_.peekToken();
    if (actual == t) return true;
    else return false;
  }


  bool factor() {
    msg("factor");
    Token peekToken = scanner_.peekToken();
    std::cout << peekToken << std::endl;
    if (peekToken == ID) {
      currTok_ = scanner_.nextToken();
      return true;
    } else if (peekToken == INTEGER) {
      currTok_ = scanner_.nextToken();
      currInt_ = scanner_.getInteger();
      return true;
    } else if (peekToken == MINUS) {
      currTok_ = scanner_.nextToken();
      return true;
    } else if (peekToken == OPENBRACE) {
      currTok_ = scanner_.nextToken();
      return true;
    } else if (peekToken == CLOSEBRACE) {
      currTok_ = scanner_.nextToken();
      return true;
    } else if (peekToken == END) {
      currTok_ = scanner_.nextToken();
      return true;
    }

    return false;
  }

  bool term() {
    msg("term");
    Token peekToken = scanner_.peekToken();

    if (peekToken == MULTOP) {
      currTok_ = scanner_.nextToken();
      char op = scanner_.getMultOp();
      if (term()) {
        return true;
      } else {
        return false;
      }
    } else {
      if (factor()) {
        return true;
      } else {
        return false;
      }
    }

    return false;
  }

  bool expr() {
    msg("expr");
    Token peekToken = scanner_.peekToken();

    if (peekToken == ADDOP) { // EXPR ADDOP TERM
      currTok_ = scanner_.nextToken();
      if (expr()) {
        return true;
      } else {
        return false;
      }
    } else { // TERM
      // currTok_ = scanner_.nextToken();
      if (term()) {
        return true;
      } else {
        return false;
      }
    }

    return false;
  }

  void parse(std::string expression) {
    scanner_.init(expression);

    while (currTok_ != END) {
      if (!expr())
        std::cout << "Invalid expression!" << std::endl;
      else
        std::cout << "All OK!"<< std::endl;
    }

    currTok_ = INVALID;
  }

private:
  Scanner scanner_;
  Token lookahead_;
  Token currTok_;
  uint64_t currInt_;
  uint64_t result_;
};

int main() {
  bool exit = false;
  Parser parser;

  while (!exit) {
    std::string str;

    std::cout << "> ";
    std::getline(std::cin, str);
    if (str == "quit") {
      std::cout << std::endl << "Good bye!" << std::endl;
      exit = true;
    } else {
      // std::cout << str << std::endl;
      parser.parse(str);
    }
  }
  return 0;
}