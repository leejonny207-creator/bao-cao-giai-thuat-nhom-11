#include <iostream>
using namespace std;

void sxnhanh(int a[], int trai,int phai){
	int i = trai;
	int j = phai;
	//chon chot tai vi tri giua mang
	//int chot = a[(trai + phai) /2];
	//int chot = a[trai];
	int chot = a[phai];
	while( i <= j){
		//tim cac phan tu lon hon chot phia ben trai
		while(a[i] < chot)
		i++;
		//tim cac phan tu nho hon chot phai ben phai
		while(a[j] > chot)
		j--;
		//doi cho neu i chua qua j
		if(i <= j){
			swap(a[i],a[j]);
			i++;
			j--;
		}
	}
	//de quy nua phia ben trai cua chot
	if(trai < j){
		sxnhanh(a, trai, j);
	}//de quy nua phia ben phai cua chot
	if(i < phai) {
		sxnhanh(a, i, phai);
	}
}

int main() {
	//nhap so luong phan tu
	cout << "moi nhap sp luong phan tu: ";
	int n;
	cin >> n;
	//nhap mang
	cout << "moi nhap mang: ";
	int a[100];
	for(int i = 0; i < n; i++) {
		cin >> a[i];
	}
	//goi ham sap xep nhanh
	sxnhanh(a,0,n-1);
	//xuat mang
	cout<< "mang sau khi sap xep: ";
	for(int i = 0; i < n; i++){
		cout << a[i] << " ";
	}
	return 0;
}