// my01_position_2_numbers.hpp
// Даны числа - отсортированный массив и таргет.
// Вернуть позицию таргета или -1. СУТЬ: ПОИСК БИНАРНЫМ ДЕРЕВОМ!!!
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
void pvs(std::vector<int> &nums, int target, int left,int right, int mid){
  int i=0;
  echoln("");
  echo("l={:2},r={:2},m={:2} [",left,right,mid); 
  char delim[]{'\0','\0'};
  for(;i<left;       ++i){echo("{}{}{}{}",delim,i==mid?"<":"",nums[i],i==mid?">":""); delim[0]=',';}
  echo("]["); delim[0]='\0';
  for(;i<=right;     ++i){echo("{}{}{}{}",delim,i==mid?"<":"",nums[i],i==mid?">":""); delim[0]=',';}
  echo("]["); delim[0]='\0';
  for(;i<(int)nums.size();++i){echo("{}{}{}{}",delim,i==mid?"<":"",nums[i],i==mid?">":""); delim[0]=',';}
  echo("]");
}


int fbi(std::vector<int> &nums, int target, int left,int right){
  int mid = left+(right-left+1)/2; //0..1->1  1..4->3  1..5->3
  //pvs(nums,target,left,right,mid);
  if(left>right) return -1;

  if(nums[mid] > target) return fbi(nums, target, left, mid-1);
  if(nums[mid] < target) return fbi(nums, target, mid+1, right);
  return mid; //id of found element
}

public:
  Pair result(std::vector<int> &nums, int target) {
    int res = fbi(nums, target, 0, nums.size()-1);
    if(res>-1) return {res, nums[res]};
    return {-1,0};
  }

};



//- - - - - - - - - - - -
//= = = = = = = = = = = = = = = PROBA:

/*



*/
