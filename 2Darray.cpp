#include <iostream>
using namespace std;

int main() {
    int N, M;
    cout << "Enter N (rows): ";
    cin >> N;
    cout << "Enter M (cols): ";
    cin >> M;

    int arr[50][50];
    cout << "Enter matrix elements:" << endl;
    for (int i = 0; i < N; i++) {
        for (int j = 0; j < M; j++) {
            cin >> arr[i][j];
        }
    }

    cout << "\n--- Results ---" << endl;

    int maxSum = 0;
    for (int j = 0; j < M; j++) maxSum += arr[0][j];
    int maxSumRow = 0;

    for (int i = 0; i < N; i++) {
        int s = 0;
        for (int j = 0; j < M; j++) s += arr[i][j];
        cout << "Row " << i << ": " << s << endl;

        if (i > 0 && s > maxSum) {
            maxSum = s;
            maxSumRow = i;
        }
    }
    cout << "Max sum is in Row " << maxSumRow << " (Sum: " << maxSum << ")" << endl;
    cout << endl;

    for (int j = 0; j < M; j++) {
        int s = 0;
        for (int i = 0; i < N; i++) s += arr[i][j];
        cout << "Col " << j << ": " << s << endl;
    }

    cout << "\nTransposed matrix:" << endl;
    for (int i = 0; i < M; i++) {
        for (int j = 0; j < N; j++) cout << arr[j][i] << " ";
        cout << endl;
    }

    cout << "\nSaddle points:" << endl;
    bool foundSaddle = false;

    for (int i = 0; i < N; i++) {
        int rowMin = arr[i][0];
        int minColIndex = 0;

        for (int j = 1; j < M; j++) {
            if (arr[i][j] < rowMin) {
                rowMin = arr[i][j];
                minColIndex = j;
            }
        }

        bool isSaddle = true;
        for (int k = 0; k < N; k++) {
            if (arr[k][minColIndex] > rowMin) {
                isSaddle = false;
                break;
            }
        }

        if (isSaddle) {
            cout << "Element " << rowMin << " at row " << i << ", col " << minColIndex << endl;
            foundSaddle = true;
        }
    }

    if (!foundSaddle) {
        cout << "No saddle points found." << endl;
    }

    return 0;
}