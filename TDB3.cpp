#include <iostream>
using namespace std;

int main(){
	struct mahasiswa{
		string nim;
		string nama;
		float nilai;
	};
	mahasiswa mhs[2];
	
	cout<<"Masukan NIM = ";
	cin>>mhs[0].nim;
	cout<<"Masukan NAMA = ";
	cin>>mhs[0].nama;
	cout<<"Masukan NILAI AKHIR = ";
	cin>>mhs[0].nilai;
	
	cout<<"Masukan NIM = ";
	cin>>mhs[1].nim;
	cout<<"Masukan NAMA = ";
	cin>>mhs[1].nama;
	cout<<"Masukan NILAI AKHIR = ";
	cin>>mhs[1].nilai;
	
	cout<<"\n\nData Yang Di Inputkan Adalah : \n\n";
	cout<<"NIM = "<<mhs[0].nim<<endl;
	cout<<"NAMA = "<<mhs[0].nama<<endl;
	cout<<"NILAI AKHIR = "<<mhs[0].nilai<<endl;
	
	cout<<"\n\nData Yang Di Inputkan Adalah : \n\n";
	cout<<"NIM = "<<mhs[1].nim<<endl;
	cout<<"NAMA = "<<mhs[1].nama<<endl;
	cout<<"NILAI AKHIR = "<<mhs[1].nilai<<endl;
}
