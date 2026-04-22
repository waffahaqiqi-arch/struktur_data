#include <iostream>
using namespace std;

int main(){
	string nama;
	int a,b,c,d,e,hasil;
	
	cout<<"Masukkan Nama : ";
	cin>>nama;
	cout<<"Masukkan Nilai Basis Data : ";
	cin>>a;
	cout<<"Masukkan Nilai Aljabar : ";
	cin>>b;
	cout<<"Masukkan Nilai Pai : ";
	cin>>c;
	cout<<"Masukkan Nilai Struktur Data : ";
	cin>>d;
	cout<<"Masukkan Nilai Pemrograman : ";
	cin>>e;
	
	
	hasil = (a+b+c+d+e)/5;
	
	cout<<"Nama = "<<nama<<endl;
	cout<<"Nilai Rata-Rata = "<<hasil<<endl;
	
	if(hasil>=86){
		cout<<"Predikat Nilai = A";
	}else if(hasil>=80){
		cout<<"Predikat Nilai = B";
	}else if(hasil>=70){
		cout<<"Predikat Nilai = C";
	}else if(hasil>=60){
		cout<<"Predikat Nilai = D";
	}else {
		cout<<"Predikat Nilai = E";
	}
}
