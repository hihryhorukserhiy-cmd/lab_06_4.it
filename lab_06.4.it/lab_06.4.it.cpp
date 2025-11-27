#include <iostream>
#include <iomanip>
#include <cmath>

using namespace std;

void input_size(int& n); // введення розміру масиву
void fill_array(double* arr, int n); // заповнення масиву
void print_array(const double* arr, int n); // виведення масиву
int count_range(const double* arr, int n, double a, double b); // підрахунок елементів у діапазоні [A, B]
double calculate_sum_after_max(const double* arr, int n); // сума елементів після максимального
void sort_even(double* arr, int n); // сортування парних елементів за модулем за спаданням

int main() {
    int n;
    input_size(n);

    double* arr = new double[n];
    fill_array(arr, n);

    double a, b;
    cout << "A, B: ";
    cin >> a >> b;

    if (a > b) {
        double temp = a; // обмін значень (якщо A > B, міняємо місцями)
        a = b;
        b = temp;
    }

    cout << "\n---------------- RESULTS ----------------\n";

    cout << "Arr: " << endl;
    print_array(arr, n);

    int count = count_range(arr, n, a, b);
    cout << "Count: " << count << endl;

    double sum = calculate_sum_after_max(arr, n);
    cout << "Summa: " << sum << endl;

    sort_even(arr, n);

    cout << "Sort arr: " << endl;
    print_array(arr, n);
    cout << "-----------------------------------------\n";

    delete[] arr;
    return 0;
}

void input_size(int& n) {
    do {
        cout << "n: ";
        cin >> n;
    } while (n <= 0);
}

void fill_array(double* arr, int n) {
    cout << "Enter items:" << endl;
    for (int i = 0; i < n; i++) {
        cout << "arr[" << i << "] = ";
        cin >> arr[i];
    }
}

void print_array(const double* arr, int n) {
    cout << "[ ";
    for (int i = 0; i < n; i++) {
        cout << setw(8) << arr[i];
    }
    cout << " ]" << endl;
}


int count_range(const double* arr, int n, double a, double b) {
    int counter = 0;
	for (int i = 0; i < n; i++) { // підрахунок елементів у діапазоні [A, B]    
        if (arr[i] >= a && arr[i] <= b) {
            counter++;
        }
    }
    return counter;
}

double calculate_sum_after_max(const double* arr, int n) {
    if (n == 0) return 0;

    int max_index = 0;
    double max_val = arr[0];

	for (int i = 1; i < n; i++) { // пошук індексу максимального елемента   
        if (arr[i] > max_val) {
            max_val = arr[i];
            max_index = i;
        }
    }

    double sum = 0;
	for (int i = max_index + 1; i < n; i++) { // сума елементів після максимального 
        sum += arr[i];
    }
    return sum;
}


void sort_even(double* arr, int n) {
    for (int i = 0; i < n - 1; i++) {
		if ((int)arr[i] % 2 != 0) continue; // пропускаємо непарні елементи 

        for (int j = i + 1; j < n; j++) {
            if ((int)arr[j] % 2 != 0) continue; 

			if (abs(arr[j]) > abs(arr[i])) { // сортування за спаданням за модулем  
                double temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
}