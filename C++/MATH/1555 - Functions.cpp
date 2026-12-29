#include <iostream>
#include <math.h>
using namespace std;

int RafaelFunction(int x, int y) {
    int r = pow(3*x, 2) + pow(y, 2);
    return r;
}

int BetoFunction(int x, int y) {
    int b = 2*(pow(x, 2)) + pow((5*y), 2);
    return b;
}

int CarlosFunction(int x, int y) {
    int C = -100*x + pow(y, 3);
    return C;
}

int main() {
    int N, x, y, r, b, c;
    cin >> N;
    for(int i = 0; i < N; i++) {
        cin >> x >> y;
        r = RafaelFunction(x, y);
        b = BetoFunction(x, y);
        c = CarlosFunction(x, y);

        if(r > b && r > c) {
            cout << "Rafael ganhou" << endl;
        }
        if(b > r && b > c) {
            cout << "Beto ganhou" << endl;
        }
        if(c > b && c > r) {
            cout << "Carlos ganhou" << endl;
        }
    }
 
    return 0;
}

// In the last math class, Rafael, Beto and Carlos learned some new math functions. Each one of them liked one particular function, and they decided to compete to see which function had the higher outcome.

// The function that Rafael chose is r(x, y) = (3x)² + y².

// Beto chose the function b(x, y) = 2(x²) + (5y)².

// Carlos, however, chose the function c(x, y) = -100x + y³.

// Given the values of x and y, say who chose the function with higher outcome.

// .Input:
// The first line of input contains an integer N that determines the number of test cases. Each test case consists of two integers x and y (1 ≤ x, y ≤ 100), indicating the variables to input in the function.

// .Output:
// For each test case print one line, containing one sentence, indicating who won the contest. For example, if Rafael wins the contest, print “Rafael ganhou”. Assume that there will be no ties.

// Sample Input:
// 6
// 5 3
// 2 30
// 2 100
// 30 20
// 15 5
// 30 2

// Sample Output:
// Beto ganhou
// Carlos ganhou
// Carlos ganhou
// Beto ganhou
// Rafael ganhou
// Rafael ganhou