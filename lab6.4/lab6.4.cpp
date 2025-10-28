#include <iostream>
#include <vector>
#include <limits>

using namespace std;

void printArray(const vector<double>& arr) {
    for (double el : arr) {
        cout << el << " ";
    }
    cout << endl;
}

double findMin(const vector<double>& arr) {
    double min = numeric_limits<double>::infinity();
    for (double el : arr) {
        if (el < min) {
            min = el;
        }
    }
    return min;
}

double sumBetweenPositive(const vector<double>& arr) {
    int firstPositive = -1, lastPositive = -1;
    double sum = 0;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] > 0) {
            if (firstPositive == -1) {
                firstPositive = i;
            }
            lastPositive = i;
        }
    }

    if (firstPositive != -1 && lastPositive != -1 && firstPositive < lastPositive) {
        for (int i = firstPositive + 1; i < lastPositive; i++) {
            sum += arr[i];
        }
    }
    else {
        cout << "Немає додатнiх елементiв" << endl << endl;
    }
    return sum;
}

void rearrangeArray(vector<double>& arr) {
    vector<double> zeros;
    vector<double> nonZeros;

    for (int i = 0; i < arr.size(); i++) {
        if (arr[i] == 0) {
            zeros.push_back(arr[i]);
        }
        else {
            nonZeros.push_back(arr[i]);
        }
    }

    arr.clear();
    arr.insert(arr.end(), zeros.begin(), zeros.end());
    arr.insert(arr.end(), nonZeros.begin(), nonZeros.end());
}

int main() {
    setlocale(LC_ALL, "Ukrainian");
    int n;
    cout << "Введiть кiлькiсть елементiв в масивi: ";
    cin >> n;
    cout << endl;

    vector<double> arr(n);
    cout << "Введiть елементи масиву:  ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Початковий масив: ";
    printArray(arr);
    cout << endl;

    double minElem = findMin(arr);
    cout << "Мiнiмальний елемент: " << minElem << endl << endl;

    double sum = sumBetweenPositive(arr);
    cout << "Сума мiж першим та останнiм додатнiм елементом: " << sum << endl << endl;

    rearrangeArray(arr);
    cout << "Змiнений масив ( нулi зпочатку ): ";
    printArray(arr);
    cout << endl;


    return 0;
}
