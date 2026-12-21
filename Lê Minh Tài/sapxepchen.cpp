#include <iostream>
using namespace std;

int main() {
	//nhap so luong phan tu
	cout <<"moi nhap so phan tu: ";
	int n;
	cin >> n;
	// nhap mang
	int a[100];
	cout << "moi nhap cac so: ";
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	//duyet bat dau tu phan tu i =1
	for(int i = 1; i < n; i++) {
		int x = a[i]; // gan x tai a[i]
		int j = i - 1;
		//di chuyen cac phan tu lon hon sang phia ben phai x
		while(j >= 0 && a[j] > x) {
			a[j + 1] = a[j];
			j--;
		}
		// chem x ve dung vi tri
		a[j + 1] = x;
	}
	//xuat mang
	cout <<"mang sau khi sap xep la: ";
	for( int i = 0; i < n; i++){
		cout << a[i] << " ";
		
	}
	return 0;
}