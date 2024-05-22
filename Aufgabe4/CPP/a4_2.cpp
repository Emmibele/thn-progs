#include <iostream> 

class IntStack{
  class IntStackItem{
    public:
    int value;
    IntStackItem* next;
    IntStackItem* prev;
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

    std::cout<<"push "<<sp -> value<<std::endl;

  }

  int pop(){
    if(isEmpty())
      throw "Stack is Empty";

    IntStackItem* itemToRemove = sp;
    int value = itemToRemove->value;

    if (itemToRemove -> prev != nullptr)
      sp = itemToRemove -> prev;
    else
      sp = nullptr;

    std::cout<<"pop "<<itemToRemove -> value<<std::endl;

    if(!isEmpty())
      sp -> next=nullptr;

    // irgendwie müsste hier eventuell noch das item gelöscht werden 
    // delete itemToRemove;
    return value;

  }

  private:
  IntStackItem* sp = nullptr;

  IntStackItem * newItem(int value){
    IntStackItem* item_ptr;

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
  // stack.pop();
  // stack.pop();
  // std::cout << stack.pop() << std::endl;
  // std::cout << stack.pop() << std::endl;
  
  return 0;
}