#include <iostream>
using namespace std;

int main() {
	
	cout << "moi nhap so phan tu: ";
	int n;
	cin >> n;
	
	int a[100];
	cout << "moi nhap mang: ";
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	
	cout << "mang ban dau la: ";
	for(int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	cout << endl;
	
	for (int i = 0; i < n- 1; i++) {
		int min = i; 
		cout << "i= " << i << "  ";
		for(int j = i + 1; j < n; j++) {
			if(a[j] < a[min]){
				min = j;
			}
		}
		for(int m = 0 ; m < n; m++) {
			cout << a[m] << " ";
		}
		swap(a[i], a[min]);

		cout << endl;
	}
	cout << "cac phan tu sau sap xep la: ";
	for(int i = 0; i < n; i++) {
		cout << a[i] << " ";
	}
	return 0;
}