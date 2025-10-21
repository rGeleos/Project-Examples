#include <iostream>
#include <vector>
#include <ctime>
#include <cstddef>
using namespace std;
void merge(vector<int>& arr, int left, int mid, int right) {
    int n1 = mid - left + 1;
    int n2 = right - mid;

    vector<int> L(n1), R(n2);

    for (int i = 0; i < n1; i++)
        L[i] = arr[left + i];
    for (int j = 0; j < n2; j++)
        R[j] = arr[mid + 1 + j];

    int i = 0, j = 0, k = left;
    while (i < n1 && j < n2) {
        if (L[i] <= R[j]) {
            arr[k] = L[i];
            i++;
        }
        else {
            arr[k] = R[j];
            j++;
        }
        k++;
    }

    while (i < n1) {
        arr[k] = L[i];
        i++;
        k++;
    }

    while (j < n2) {
        arr[k] = R[j];
        j++;
        k++;
    }
}

void mergeSort(vector<int>& arr, int left, int right) {
    if (left >= right) {
        return;
    }
    int mid = left + (right - left) / 2;
    mergeSort(arr, left, mid);
    mergeSort(arr, mid + 1, right);
    merge(arr, left, mid, right);
}
void pack(vector <int> mas,vector <int> arr) {
    for (int i = 1; i < 1000; i++) {
        mas[arr[i]]++;
    }

    for (int i = 1; i < 18; i++) {
        cout << mas[i] << endl;

    }

}
void unpack(vector <int>mas, vector <int>arr) {
    int k = 0;
    for (int i = 0; i < 18; i++)
    {
        for (int j = 0; j < mas[i]; j++)
        {
            arr[k] = i;
            k++;
        }
    }
    for (int i = 0; i < 1000; i++) {
        cout << arr[i] << endl;
    }
}

int main(){
	setlocale(LC_ALL,"RU");
	srand(time(NULL));
	vector<int> arr(1000);
	vector<int> mas(18);
    vector<int> mas2(1000);
	for (int i = 0; i < 1000; i++) {
		arr[i] = rand() % 18;
	}
	int n = arr.size();
	mergeSort(arr, 0, n - 1);
    for (int i = 1; i < n; i++)
    {
        if (arr[i] < arr[i - 1])
            cout<< "fignya";
    }
	/*for (int i = 0; i < 100; i++) {
		cout << "num mass :" << arr[i] << endl;*/
	

	
    pack(mas,arr);
    unpack(mas, arr);
        

}
