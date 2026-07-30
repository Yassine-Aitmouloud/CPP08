#include "Span.hpp"

Span::~Span(){
};

void Span::addNumber(int n){
    if (this->Box.size() < N)
    {
        this->Box.push_back(n);
    }
    else
        throw std::out_of_range("Size is Full");
}

unsigned int Span::longestSpan(){
    if (Box.size() < 2){
        std::vector<int>::iterator it = std::min_element(Box.begin(),Box.end());
        std::vector<int>::iterator ite = std::max_element(Box.begin(),Box.end());
        unsigned int distance =  *ite - *it;
            return distance;
    }
    else
        throw std::out_of_range("size < 2");
}