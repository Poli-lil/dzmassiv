#include <iostream>
using namespace std;

//Task1
//int main() {
//    const int ROWS = 2, COLS = 3;
//    int arr[ROWS][COLS];
//    int num;
//
//    cin >> num;
//    arr[0][0] = num;
//
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++) {
//
//            if (i == 0 && j == 0) continue;
//
//            if (j == 0)
//                arr[i][j] = arr[i - 1][COLS - 1] * 2;
//            else
//                arr[i][j] = arr[i][j - 1] * 2;
//        }
//    }
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++)
//            cout << arr[i][j] << " ";
//        cout << endl;
//    }
//}

//Task2
//int main() {
//    const int ROWS = 2, COLS = 3;
//    int arr[ROWS][COLS];
//    int num;
//    cin >> num;
//    arr[0][0] = num;
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++) {
//            if (i == 0 && j == 0) continue;
//            if (j == 0)
//                arr[i][j] = arr[i - 1][COLS - 1] + 1;
//            else
//                arr[i][j] = arr[i][j - 1] + 1;
//        }
//    }
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++)
//            cout << arr[i][j] << " ";
//        cout << endl;
//    }
//}

//Task3
//int main() {
//    const int ROWS = 2, COLS = 6;
//    int arr[ROWS][COLS];
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++) {
//            arr[i][j] = rand() % 10;
//            cout << arr[i][j] << " ";
//        }
//        cout << endl;
//    }
//    //>>
//    int shift;
//    cin >> shift;
//    for (int s = 0; s < shift; s++) {
//        for (int i = 0; i < ROWS; i++) {
//            int temp = arr[i][COLS - 1];
//            for (int j = COLS - 1; j > 0; j--) {
//                arr[i][j] = arr[i][j - 1];
//            }
//            arr[i][0] = temp;
//        }
//    }
//    cout << endl;
//    for (int i = 0; i < ROWS; i++) {
//        for (int j = 0; j < COLS; j++)
//            cout << arr[i][j] << " ";
//        cout << endl;
//    }
//}