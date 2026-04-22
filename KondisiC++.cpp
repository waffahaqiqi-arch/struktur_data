#include <iostream>
using namespace std;

int main (){
	/*
	seleksi
	-if (kondisi){
			hasil
		}
	-if (kondisi){
			hasil
		}
		else{
			hasil
		}
	-if (kondisi){
		hasil}
		else if{kondisi}{
			hasil
		}
	*/
	
	int nilai;
	cout<<"Masukkan Nilai : ";
	cin>>nilai;
	if(nilai>=80){
		cout<<"Baik Sekali";
	}else if(nilai>=70){
		cout<<"Baik";
	}else{
		cout<<"Kurang Baik";
	}
}
