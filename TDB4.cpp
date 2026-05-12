#include <iostream>
using namespace std;

int main(){
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs[2];
	for (int k=0; k<2; k++){
	cout<<"Masukan NIM = ";
	cin>>mhs[1].nim;
	cout<<"Masukan NAMA = ";
	cin>>mhs[1].nama;
	cout<<"Masukan NILAI AKHIR = ";
	cin>>mhs[1].nilai;
	}
	cout<<"\n\nData Yang Di Inputkan Adalah : \n\n";
	for (int k=0; k<2; k++){
	cout<<"NIM = "<<mhs[1].nim<<endl;
	cout<<"NAMA = "<<mhs[1].nama<<endl;
	cout<<"NILAI AKHIR = "<<mhs[1].nilai<<endl;
	}
}
