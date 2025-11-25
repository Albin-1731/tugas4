#include <iostream>
using namespace std;

char kursi[5][8];
string namapemesan[5][8];
void selamatdatang()
{
	cout << "================================================\n";
	cout << "====== SELAMAT DATANG DI BIOSKOP RESPONSI ======\n";
	cout << "================================================\n";
	cout << "Halo pelanggan yang terhormat, silahkan\n";
	cout << "pilih menu dibawah ini\n"; 
	cout << "A. Peta kursi\n";
	cout << "B. Pesan tiket\n";
	cout << "C. Cari pelanggan\n";
	cout << "D. Laporan penjualan hari ini\n";
	cout << "E. Keluar\n";
}
void petakursi()
{
	cout << "---LAYAR BIOSKOP ADA DISINI---\n";
	cout << "   1 2 3 4 5 6 7 8\n";
		for(int i=0; i < 5; i++){
			char baris = 'A'+i;
			cout << baris <<"[";
	
			for(int j=0; j < 8; j++){
				cout << kursi[i][j] << " ";
				}
				cout << "]"<<endl;
			}
}
void pesantiket()
{	int kolomx;
	char barisx;
	string nama;
	
	cout << "Nama pemesan: ";
	cin.ignore();
	getline(cin,nama);
	cout << "Pilih baris (kapital): ";
	cin >> barisx;
	cout << "Pilih kolom: ";
	cin >> kolomx;
	
	int baris = barisx - 'A';
	int kolom = kolomx - 1;
	if(baris < 0 || baris >= 5 || kolom <0 || kolom >=8){
		cout << "input baris atau kolom tidak sesuai!!!";
		} else {
			if(kursi[baris][kolom]== 'O'){
				kursi[baris][kolom]= 'X';
				namapemesan[baris][kolom]=nama;
				cout << "Tiket berhasil dipesan\n";
				} else{
					cout << "kursi sudah dipesan oleh \n"<< namapemesan[baris][kolom]<<endl;
					}
		}
}
void caripelanggan(){
	string dicarinama;
	cout << "nama pelanggan yang dicari: ";
	cin.ignore();
	getline(cin,dicarinama);
	
	bool ditemukan=false;
	for(int i=0; i < 5; i++){
		for(int j=0; j < 8; j++){
			if (namapemesan[i][j]==dicarinama){
				char baris = 'A' + i;
                int kolom = j + 1;
				cout << "pelanggan " << dicarinama << " ditemukan di kursi " << baris << kolom << "."<<endl;
				ditemukan = true;
				}
			}
		}
		if (!ditemukan){
			cout << "nama tidak ditemukan!!"<<endl;
			}
}
void laporanpenjualan()
{
	int hargatiket= 5000;
	int tiketterjual=0;
	
	for(int i=0; i<5;i++){   
		for(int j=0;j<8;j++){
			if(kursi[i][j]=='X'){
				tiketterjual++;
				}
			}
		}
		int sisa= 40-tiketterjual;
		int pendapatan= tiketterjual*hargatiket;
		cout << "terjual: "<<tiketterjual<<endl;
		cout << "sisa tiket: "<<sisa<<endl;
		cout << "total pendapatan: "<<pendapatan<<endl;
}

int main()
{
	char pilihx;
	for(int i=0; i<5;i++){
		for(int j=0;j<8;j++){
			kursi[i][j]= 'O';
			namapemesan[i][j]= "-";
			}
		}
	selamatdatang();
	do{
		cout<< "pilih menu dengan huruf(kapital): ";cin>>pilihx;
		
	switch(pilihx){
	case 'A':
	petakursi();
	break;
	case 'B':
	pesantiket();
	break;
	case 'C':
	caripelanggan();
	break;
	case 'D':
	laporanpenjualan();
	break;
	case 'E':
	cout << "TERIMA KASIH SUDAH MEMBELI TIKET\n";
	break;
	default:
	cout << "input tidak valid\n";
	break;
 }

}while(pilihx!='E');
}
