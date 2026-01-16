#include <iostream>
#include <string>

int main(void){
    //create string
    std::string str = "Hello";

    std::cout << str << std::endl;
    std::cout << "The size of the string is "<< str.size() << std::endl;

    // Concatenate strings (add)
    str += " World!";
    std::cout << str << std::endl;
    std::cout << "The size of the string is "<< str.size() << std::endl;


    return 0;
}

//git status