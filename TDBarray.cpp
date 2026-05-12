#include <iostream>
using namespace std;

float hasil(float nilai1, float nilai2){
	return nilai1 + nilai2;
}

float ratarata(float nilai1, float nilai2){
	return (nilai1 + nilai2)/2;
}

int main(){
	int jml;
	cout<<"masukkan Jumlah = ";
	cin>>jml;
		
	struct mahasiswa{
		string nim;
		string nama;
		float nilai1;
		float nilai2;
	};
	mahasiswa mhs[jml];
	
	for (int p=0; p<jml; p++){
	cout<<"Mahasiswa ke- "<<p+1<<endl;	
	cout<<"Masukan NIM = ";
	cin>>mhs[p].nim;
	cout<<"Masukan NAMA = ";
	cin>>mhs[p].nama;
	cout<<"Masukan NILAI 1 = ";
	cin>>mhs[p].nilai1;
	cout<<"Masukan NILAI 2 = ";
	cin>>mhs[p].nilai2;
	cout<<endl;
	}
	
	cout<<"\n\nData Yang Di Inputkan Adalah : \n\n";
	for (int p=0; p<jml; p++){
	cout<<"Mahasiswa ke- "<<p+1<<endl;	
	cout<<"NIM = "<<mhs[p].nim<<endl;
	cout<<"NAMA = "<<mhs[p].nama<<endl;
	cout<<"NILAI 1 = "<<mhs[p].nilai1<<endl;
	cout<<"NILAI 2 = "<<mhs[p].nilai2<<endl;
	cout<<"Hasil = "<<hasil<<(mhs[p].nilai1,mhs[p].nilai2)<<endl;
	cout<<"Nilai Rata-Rata = "<<ratarata(mhs[p].nilai1,mhs[p].nilai2)<<endl;
	cout<<endl;
	}	
}
