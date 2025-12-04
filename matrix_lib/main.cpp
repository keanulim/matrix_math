#include "matrix.h"
#include <iostream>
#include <vector>
int main() {

    std::vector<int> data1{1,2,3,4,5,6,7,8,9};
    std::vector<int> data2{1,2,321,0,3,1,-22,1,9};
    matrix test1(data1,3, 3);
    matrix test2(data2,3, 3);
    matrix test3 = test1*test2;
    test3.printMatrix();

    //matrix test4 = test3.identity();
    //
    //test4.printMatrix();




    return 0;
}