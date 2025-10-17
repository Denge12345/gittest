#include <iostream>
#include <vector>
#include <cstdlib>
#include <ctime>

using std::cin;
using std::cout;
using std::endl;
using std::vector;

int main(){
    srand((unsigned int)time(0));
    vector<int> arr;
    for(int i = 1; i <= 10; i++){
        arr.push_back(rand() % 10 + 1);
    }
    for(int num : arr){
        cout << num << ' ';
    }
}