// clang-format off
// #pragma GCC diagnostic push
// #pragma GCC diagnostic ignored "-Wc99-extensions"
//- - - - - - - - - - - - proba
#define ECHO
#include "sys.hpp"
//============================= //Приоритеты операторов - Дейтел:164
#include "my02_if_num_enable.hpp"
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

      //std::uniform_int_distribution<int> distTarget(0, size-1);
      int target = distribItem(gen);

      echo("=== TEST {:3}. Task: [", test); char delim[]{'\0','\0'}; for(auto e:nums){echo("{}{}",delim,e);delim[0]=',';} echo("], target={} : ",target);
      
      Solution::Pair p = sol.result(nums, target); //{id found or -1, found num}
      
      //check:
      bool flEnable=false, flOk = false;
      for(int i=0; i<size; ++i){ if(nums[i]==target){flEnable=true; break;} }
      if( (flEnable && p.id1>-1 && p.id2==target)  ||  (!flEnable && p.id1==-1) ) flOk=true;

      if(flOk) {++ok;} else {++bad;}
      echoln("res={},{} - {} (ok={}, bad={}).",p.id1, p.id2, flOk?"Ok":"Bad", ok,bad);
      nums.clear();
    }

    //echoln("############################## tests={}, {} Ok, {} Bad", test,ok,bad);
  }

}

//- - - - - - - - - - - - 
//= = = = = = = = = = = = = = = 

//- - - - - - - - - - - -
// #pragma GCC diagnostic pop
