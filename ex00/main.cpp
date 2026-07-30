#include "easyfind.hpp"

int main(){
    std::vector<int> numbers;
    numbers.push_back(20);
    try{
       std::vector<int>::iterator a = easyfind(numbers,20);
       std::cout << *a << std::endl;
    }
    catch(std::exception){
        std::cout << "not found" << std::endl;
    }
    return 0;
}