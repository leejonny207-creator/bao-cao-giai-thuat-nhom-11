#include <iostream>
using namespace std;

int main() {
	//nhap so luong phan tu
	cout << "moi nhap so luong phan tu: ";
	int n;
	cin >> n;
	//nhap mang
	cout << "moi nhap cac so: ";
	int a[100];
	for(int i = 0; i < n; i++){
		cin >> a[i];
	}
	//thuc hien n - 1 luot noi bot
	for(int i = 0; i < n - 1; i++){
		//so sanh cac phan tu lien ke
		for(int j = 0; j < n - i - 1; j++) {
			//doi cho neu nam sai vi tri
			if(a[j + 1] < a[j])	{
				swap(a[j+ 1], a[j]);
			}
		}
	}
	//xuat mang ra man hinh
	for(int i = 0; i < n; i++){
		cout << a[i] << " ";
	}
	return 0;
}