#include <iostream>
using namespace std;

// int findMax(int *arr, int size) {
//     int maxVal = *arr;
//
//     for (int *ptr = arr + 1; ptr < arr + size; ptr++) {
//         if (*ptr > maxVal) {
//             maxVal = *ptr;
//         }
//     }
//
//     return maxVal;
// }
//
// int main() {
//     int heights[] = {150, 165, 172, 160, 180};
//     int size = sizeof(heights) / sizeof(heights[0]);
//     int maxHeight = findMax(heights, size);
//     cout << "The maximum height is: " << maxHeight << " cm" << endl;
//
//     return 0;
// }

//problem 2

// int main() {
//     int a, b;
//     int *ptrA, *ptrB;
//
//
//     cout << "Enter an integer for a: ";
//     cin >> a;
//     cout << "Enter an integer for b: ";
//     cin >> b;
//
//
//     ptrA = &a;
//     ptrB = &b;
//     cout << "Value of a = " << *ptrA << endl;
//     cout << "Value of b = " << *ptrB << endl;
//
//     return 0;
// }

//problem 3

// int main() {
//     int n;
//     cout << "Enter the number of data values: ";
//     cin >> n;
//
//     int *data = new int[n];
//     cout << "Enter " << n << " integer values:" << endl;
//     for (int i = 0; i < n; i++) {
//         cin >> *(data + i);
//     }
//
//
//     int *maxPtr = data;
//     for (int i = 1; i < n; i++) {
//         if (*(data + i) > *maxPtr) {
//             maxPtr = (data + i);
//         }
//     }
//     cout << "The maximum value is: " << *maxPtr << endl;
//     cout << "Pointer to max value (memory address): " << maxPtr << endl;
//     delete[] data;
//     return 0;
// }


//problem 4

// #define val 33.3
// #define number 50
//
// int a;
// int& fun(){
//     return a;
// }
// int foo(){
//     return a;
// }
// int main() {
//     int n1=9,n2=11, *ptr_1= nullptr, *ptr_2= nullptr, k=0;
//     double t;
//     ptr_1 = &n1;
//     ptr_2 = &n2;
//     t = val;
//     k = val;
//     fun() = number;
//     cout << *ptr_1 << " " << *ptr_2 << " " << t << " " << k << ends;
//     return 0;
// }


//problem 5;

// #include <cstdlib>
// #include <ctime>
//
// int main() {
//     int arr[10];
//     int *ptrA = arr;
//     srand(static_cast<unsigned int>(time(0)));
//
//     int *p = ptrA;
//     for (int i = 0; i < 10; i++) {
//         *p = rand() % 100;
//         p++;
//     }
//
//     cout << "Address\t\tValue" << endl;
//     for (int *p = ptrA; p < ptrA + 10; p++) {
//         cout << (void*)p << "\t" << *p << endl;
//     }
//     return 0;
// }
//

//problem 6
//
// int main() {
//     int message = 42;
//     int *ptr = &message;
//     int *aliasPtr = ptr;
//     *aliasPtr += 8;
//     cout << "The secret message is: " << *ptr << endl;
//
//     return 0;
// }
//

//problem 7

// #include <iomanip>
// float calculateAverage(int *arr, int size) {
//     int sum = 0;
//
//     for (int *ptr = arr; ptr < arr + size; ptr++) {
//         sum += *ptr;
//     }
//     return static_cast<float>(sum) / size;
// }
// int main() {
//     int scores[] = {88, 76, 90, 85, 92};
//     int size = sizeof(scores) / sizeof(scores[0]);
//     float avg = calculateAverage(scores, size);
//     cout << fixed << setprecision(2);
//     cout << "Average score: " << avg << endl;
//     return 0;
// }

//problem 8
//
// int main() {
//     int treasures[] = {10, 20, 30, 40, 50};
//     int *ptr = treasures;
//     ptr = ptr + 4;
//
//     cout << "The last treasure value is: " << *ptr << endl;
//     return 0;
// }

//problem 9

int main() {
    int score = 75;
    int *ptrScore = &score;
    int *updatePtr = ptrScore;
    cout << "Original score: " << *ptrScore << endl;
    *updatePtr = *updatePtr + 10;
    cout << "Updated score: " << *ptrScore << endl;
    return 0;
}

