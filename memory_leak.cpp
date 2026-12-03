#include <iostream>

void f(){
    int* p = new int(5);
    std::cout << *p;    
}

int main(){

    f();
}