#pragma once

#include <algorithm>
#include <iterator>
#include "iostream"
#include <vector>

template <typename T>
typename T::iterator easyfind(T &cont,int value){
   typename T::iterator it = std::find(cont.begin(),cont.end(),value);
   if (it != cont.end()){
      return it;
   }
   throw std::exception();
}