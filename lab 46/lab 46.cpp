#include<iostream>
using namespace std;
int main() {
	int arr[32];
	int num;
	cout << "enter a num";
	cin >> num;
	if (num == 0) {
		cout << "binary=0";
		return 0;
	}
	int i = 31; 
	while (num > 0 && i >= 0) { 
		arr[i] = num % 2; 
		num /= 2;
		i--; 
	}
	cout << "binary=";
	for (int j = 0; j < 32; j++) { 
		cout << arr[j] << endl;
	}
}
