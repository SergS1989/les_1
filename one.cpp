#include <iostream>


using std::string;

bool check(size_t from, size_t to){
    return from < to;
}

string substr(const string&, size_t from, size_t to){
    
    if(check(from, to)){    
        string res = "";
        for (size_t i = from; i < to; i++)
        {
            
        }
    }    
}


int main(){

    int x = 5;
    const int& y = x;

    const int* p = new const int(5);
    std::cout << *p;


}