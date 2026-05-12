#include <iostream>
#include <iomanip>
using namespace std;

struct Mahasiswa{
	string nama;
	float uts;
	float uas;
	float nilaiAkhir;
	char nilaiHuruf;
};

float hitungNilaiAkhir(float uts, float uas){
	return (uas * 0.4) + (uts * 0.6);
}

char hitungNilaiHuruf(float nilaiAkhir){
	if (nilaiAkhir >= 80)
		return 'A';
	else if (nilaiAkhir >=70)
		return 'B';	
	else if (nilaiAkhir >=56)
		return 'C';	
	else if (nilaiAkhir >=47)
		return 'D';
	else
		return 'E';				
}

int main(){
	int t;
	
	cout<< "Masukkan Banyak Data Mahasiswa : ";
	cin>> t;
	
	Mahasiswa mhs[t];
	
	
	for(int p = 0; p < t; p++){
		cout<< "\nData Mahasiswa Ke-" << p + 1 << endl;
		
		cin.ignore();
		cout <<  "Nama Mahasiswa : ";
		getline(cin, mhs[p].nama);
		
		cout << "Nilai UTS       : ";
		cin  >> mhs[p].uts;
		
		cout << "Nilai UAS       : ";
		cin  >> mhs[p].uas;
		
		mhs[p].nilaiAkhir = hitungNilaiAkhir(mhs[p].uts, mhs[p].uas);
		
		mhs[p].nilaiHuruf = hitungNilaiHuruf(mhs[p].nilaiAkhir);
	}
	
	cout << "\n\n";
	cout << "======================================================================\n";
	cout << "                     Daftar Nilai Mata Kuliah C++\n";
	cout << "======================================================================\n";
	
	cout << left
		 << setw(5)  << "No"
		 << setw(25) << "Nama Mahasiswa"
		 << setw(10) << "UTS"
		 << setw(10) << "UAS"
		 << setw(15) << "Nilai Akhir"
		 << setw(10) << "Huruf" << endl;
	
	
	cout << "======================================================================\n";
	
	for (int p = 0; p < t; p++){
		cout << left
			 << setw(5)  << p + 1
			 << setw(25) << mhs[p].nama
			 << setw(10) << mhs[p].uts
			 << setw(10) << mhs[p].uas
			 << setw(15) << fixed << setprecision(2) << mhs[p].nilaiAkhir
			 << setw(10) << mhs[p].nilaiHuruf
			 << endl;
	}
	
	cout << "======================================================================\n";
	
	return 0;	 
}
