// my01_position_2_numbers.hpp
// Даны числа - отсортированный массив и таргет.
// Вернуть позиции двух чисел, сумма которых равна таргет.
// https://www.youtube.com/watch?v=cpuRbnWEPio
// clang-format off

#include <cassert>
//#define ECHO
#undef ECHO

#include "sys.hpp"
#include <vector>

class Solution {
public:
  struct Pair{
    int id1;
    int id2;
  };
private:

public:
  Pair result(std::vector<int> &nums, int target) {
    Pair p{0,static_cast<int>(nums.size())-1};
    do{
      if(nums[p.id1]+nums[p.id2] > target) --p.id2;
      else if(nums[p.id1]+nums[p.id2] < target) ++p.id1;
      else return p;
    }while(p.id1<p.id2);
    return Pair{0,0};
  }

};



//- - - - - - - - - - - -
//= = = = = = = = = = = = = = = PROBA:

/*

// clang-format off
// #pragma GCC diagnostic push
// #pragma GCC diagnostic ignored "-Wc99-extensions"
//- - - - - - - - - - - - proba
#define ECHO
#include "sys.hpp"
//============================= //Приоритеты операторов - Дейтел:164
#include "my01_position_2_numbers.hpp"
#include <vector>
#include <random>  //новый
#include <algorithm> //sort
#include <utility> //pair

//= = = = = = = = = = = = = = = random & other tools
std::random_device rd;  // Источник энтропии
std::mt19937 gen(rd()); // Генератор "Вихрь Мерсенна"
std::uniform_int_distribution<int> distribSize(  2,  10); // Распределение размера массива включительно
std::uniform_int_distribution<int> distribItem(-10, +10); // Распределение значений массива включительно
//std::vector<int> nums;
//size=distSize(gen);
//for(int i=0; i<size; ++i){nums.push_back(distItem(gen));}
//nums.reserve(size);
//nums.insert(nums.end(), nums1.begin(), nums1.end()); //добавить nums1 в nums
//std::sort(nums.begin(), nums.end());
//nums.clear();

//= = = = = = = = = = = = = = = proba
void proba1() {
  echoln("PROBA 1");

  Solution sol;

  {
    int TESTS=10; //задаем - сколько генерим тестов
    int test=0, ok=0, bad=0, size;
    std::vector<int> nums;
    while(TESTS--){
      ++test;
      size=distribSize(gen);
      for(int i=0; i<size; ++i){ nums.push_back(distribItem(gen)); }
      std::sort(nums.begin(), nums.end());

      std::uniform_int_distribution<int> distTarget(0, size-1);
      int id1, id2;
      do{
        id1 = distTarget(gen);
        id2 = distTarget(gen);
      }while(id1==id2);
      int target=nums[id1] + nums[id2];
      echo("=== TEST {}. Task: [", test); char delim[]{'\0','\0'}; for(auto e:nums){echo("{}{}",delim,e);delim[0]=',';} echo("], target={} : ",target);
      
      Solution::Pair pair = sol.result(nums, target);
      
      //check:
      // bool flOk = (pair.id1 == id1) && (pair.id2 == id2);
      bool flOk = nums[pair.id1]+nums[pair.id2] == nums[id1]+nums[id2];
      if(flOk) {++ok;} else {++bad;}
      echoln("res={},{} - {} (ok={}, bad={}).",pair.id1, pair.id2, flOk?"Ok":"Bad", ok,bad);
      nums.clear();
    }

    //echoln("############################## tests={}, {} Ok, {} Bad", test,ok,bad);
  }

}

//- - - - - - - - - - - - 
//= = = = = = = = = = = = = = = 

//- - - - - - - - - - - -
// #pragma GCC diagnostic pop

*/
