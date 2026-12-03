#include <iostream>



int main(){

    double x = 12378;

    std::cout << reinterpret_cast<double&>(x);
}