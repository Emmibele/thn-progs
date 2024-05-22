#include <iostream> 
#include <functional>

class IntStack{
  struct IntStackItem{
    int value;
    IntStackItem* next;
    IntStackItem* prev;

    ~IntStackItem(){
      // std::cout << "del item " << value << std::endl;
    }
  };

  public:
  
  typedef std::function<void (int&)> StackOperation;

  bool isEmpty(){
    return sp == nullptr;
  }

  void push(int value){

    IntStackItem* item_ptr = newItem(value);

    if (isEmpty()){
      sp = item_ptr;
    }else{
      sp -> next = item_ptr;
      item_ptr -> prev = sp;
      sp = item_ptr;
    }
  }

  int pop(){
    if(isEmpty()){
      throw std::out_of_range("Stack is Empty");
    }

    IntStackItem* itemToRemove = sp;
    sp = sp -> prev;

    if(!isEmpty()){
      sp -> next=nullptr; 
    }

    int value = itemToRemove->value;


    delete itemToRemove;
    return value;

  }

  void traverse(StackOperation stackOp){
    IntStackItem *currentItem = sp;
    while(currentItem != nullptr){
      stackOp(currentItem->value);
      currentItem = currentItem -> prev;
    }
  }

  ~IntStack(){
    while(!isEmpty()){
      pop();
    }
  }

  private:
  IntStackItem* sp = nullptr;

  IntStackItem* newItem(int value){

    // new allocates object on "heap" -> requires deleting later!!
    // only using >IntStackItem* item_ptr< creates object on stack -> when out of scope -> object is automatically removed
    IntStackItem* item_ptr = new IntStackItem;

    // TODO what does this syntax do?
    // (*item_ptr).value = value;
    item_ptr -> value = value;
    item_ptr -> next = nullptr;
    item_ptr -> prev = nullptr;

    return item_ptr;
  }
};



int main(){
  IntStack stack;

  stack.push(1);
  stack.push(2);
  stack.push(3);
  stack.push(4);
  stack.push(5);
  stack.pop();
  stack.push(6);

  stack.traverse( [](int& v) { v *= 2; } );

  while(!stack.isEmpty()){
    std::cout << "Popping value from the stack: " << stack.pop() << std::endl;
  }

  return 0;
}