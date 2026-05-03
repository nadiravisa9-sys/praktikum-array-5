#include <iostream>
#include <iomanip>
using namespace std;

int main(){
	char kode[3] = {'D', 'P', 'S'};
	string jenis[3] = {"Dada", "Paha", "Sayap"};
	int harga[3] = {2500,2000,1500};
	
	int banyakJenis;
	cout << "GEROBAK FRIED CHICKEN" << endl;
	cout<< " ----------------------------------------" << endl;
	cout<< "Kode          Jenis           Harga" << endl;
	cout<< "D             Dada            Rp.2500" << endl;
	cout<< "P             Paha            Rp.2000" << endl;
	cout<< "S             Sayap           Rp.1500" << endl;
	cout<< "-----------------------------------------" << endl;
	
	cout << "Banyak Jenis : ";
	cin >> banyakJenis;
	
	char input[10];
	int banyak_potong[10];
	int jumlah_harga[10];
	
	for (int i = 0; i < banyakJenis; i++) {
		cout << "Jenis potong ke " << i+1 <<endl;
		cout << "Jenis potong [D/P/S] : ";
		cin >> input[i];
		cout << "Banyak potong: ";
		cin >> banyak_potong[i];
		
	for (int j = 0; j < 3; j++){
		if(input[i] == kode[j]){
			jumlah_harga[i] = harga[j] * banyak_potong[i];
		}
	}
	}
	
	cout<<endl;
	cout<<"GEROBAK FRIED CHICKEN"<<endl;
	cout<<"---------------------------------------------------------------"<<endl;
	cout<< setw(5) << "No" << setw(15) << "Jenis potong"
		<< setw(15) << "Harga satuan" << setw(15) << "Banyak beli"
		<< setw(15) << "Jumlah harga"<< endl;
	cout<<"---------------------------------------------------------------"<<endl;
	
	int total_bayar = 0;
	for (int i = 0; i<banyakJenis; i++){
		string namaJenis;
		int harga_satuan = 0;
		for (int j = 0; j<3; j++){
			if (input[i] == kode[j]){
				namaJenis = jenis[j];
				harga_satuan = harga[j];
			}
		}
		
		cout << setw(5) << i + 1
		 	 << setw(15) <<namaJenis
		 	 << setw(15) <<harga_satuan
		 	 << setw(15) <<banyak_potong [i]
		 	 << setw(15) <<jumlah_harga [i] << endl;
		 	 
		 	 total_bayar += jumlah_harga [i];
		 	 
		 	 
		}
		
	cout <<"---------------------------------------------------------------"<< endl;
		cout <<"Jumlah Bayar Rp "<< total_bayar << endl;
		int pajak = total_bayar * 0.1;
		cout <<"Pajak 10%    Rp " << pajak << endl;
		cout <<"total_bayar  Rp " << total_bayar + pajak << endl;
		
		
		return 0;
		 	 
		 	 
	
	
	
}
