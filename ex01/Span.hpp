#pragma once

#include <algorithm>
#include <iterator>
#include "iostream"
#include <vector>

class Span {
    private:
        unsigned int N;
        std::vector<int> Box;
    public:
        Span(): N(0){};
        Span(unsigned int _N): N(_N){};
        ~Span();
        Span(const Span &other){
            *this = other;
        };
        Span &operator=(const Span &other){
            if (this != &other){
                this->N = other.N;
                this->Box = other.Box;
            }   
            return *this;
        }
        void addNumber(int n);
        unsigned int longestSpan();

};