#include <iostream>
using namespace std;

int main(){
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs;
	cout<<"Masukan NIM = ";
	cin>>mhs.nim;
	cout<<"Masukan NAMA = ";
	cin>>mhs.nama;
	cout<<"Masukan NILAI AKHIR = ";
	cin>>mhs.nilai;
	cout<<"\n\nData Yang Di Inputkan Adalah : \n\n";
	cout<<"NIM = "<<mhs.nim<<endl;
	cout<<"NAMA = "<<mhs.nama<<endl;
	cout<<"NILAI AKHIR = "<<mhs.nilai<<endl;
}
