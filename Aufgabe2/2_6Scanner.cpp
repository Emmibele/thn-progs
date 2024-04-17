#include <iostream> 

void print(std::string token, std::string& value){
  std::cout << token << "(" << value << ")" << std::endl;
}

void printChar(std::string token, char value){
  std::string s;
  s.push_back(value);
  print(token, s);
}

void scan(std::string& input){
  std::string::iterator itEnd = input.end();
  std::string::iterator iter = input.begin();

  while(iter != itEnd){
    if(isspace(*iter)){
      ++iter;
    } else {
      if(*iter == '+' || *iter == '-'){
        printChar("add_op", *iter);
        ++iter;
      } 
      else if(*iter == '*' || *iter == '/'){
        printChar("mul_op", *iter);
        ++iter;
      } 
      else if((*iter >= 'a' && *iter <= 'z') || (*iter >= 'A' && *iter <= 'Z'))
      {
        std::string val;
        val.push_back(*iter);
        ++iter;
        while(((*iter >= 'a' && *iter <= 'z') || (*iter >= 'A' && *iter <= 'Z')) && iter != itEnd){
          val.push_back(*iter);
          ++iter;
        }
        print("id", val);
      }
      else if(*iter >= '0' && *iter <= '9'){
        std::string val;
        val.push_back(*iter);
        ++iter;
        while((*iter >= '0' && *iter <= '9') && iter != itEnd){
          val.push_back(*iter);
          ++iter;
        }
        print("integer", val);
      }
       else{
        printChar("INVALID", *iter);
        ++iter;
      }
    }
  }
}

int main() {

  std::string input;
  std::cout << "Input:" << std::endl;
  std::getline(std::cin, input);

  scan(input);
  return 0;
}

