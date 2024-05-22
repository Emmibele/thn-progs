#include <iostream> 

class IntStack{
  struct IntStackItem{
    int value;
    IntStackItem* next;
    IntStackItem* prev;

    ~IntStackItem(){
      std::cout << "del item " << value << std::endl;
    }
  };

  public:
  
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
  stack.push(3);
  stack.push(4);
  std::cout << stack.pop() << std::endl;
  std::cout << stack.pop() << std::endl;
  
  return 0;
}