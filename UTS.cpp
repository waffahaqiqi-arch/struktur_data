#include <iostream>
#include <iomanip>
using namespace std;

struct Pegawai{
	string nama;
	int jamkerja;
	float honorlembur;
	float totalhonor;
};

float hitunglembur(int jamkerja){
	float honorlembur = 0;
	
	if(jamkerja > 8){
		int lembur = jamkerja - 8;
		return lembur * 10000;
	}
	return 0;
}
int main(){
	int jumlahdata;
	
	cout<<"Masukkan Jumlah Data Pegawai : ";
	cin>>jumlahdata;
	
	float honorharian = 80000;
	
	Pegawai pgw[jumlahdata];
	
	for(int p=0; p<jumlahdata; p++){
		cout<<"\nData Pegawai ke- "<<p+1<<endl;
		
		cout<<"Nama Pegawai : ";
		cin>>pgw[p].nama;
		
		cout<<"Jumlah Jam Kerja : ";
		cin>>pgw[p].jamkerja;
		
		pgw[p].honorlembur = hitunglembur(pgw[p].jamkerja);
		pgw[p].totalhonor = honorharian + pgw[p].honorlembur;
	}
	cout<<"=======================================================================\n";
	cout<<setw(45)<<"DATA HONOR PEGAWAI"<<endl;
	cout<<"=======================================================================\n";
	cout<<left<<setw(15)<<"Nama"<<setw(15)<<"Jam Kerja"<<setw(15)<<"Honor Harian"<<setw(15)<<"Honor Lembur"<<setw(15)<<"Total Honor"<<endl;
	cout<<"=======================================================================\n";
	
	for(int p=0; p<jumlahdata; p++){
		cout<<left<<setw(15)<<pgw[p].nama<<setw(15)<<pgw[p].jamkerja<<setw(15)<<honorharian<<setw(15)<<pgw[p].honorlembur<<pgw[p].totalhonor<<endl;
	}
	return 0;
}
