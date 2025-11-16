#include <iostream>
#include <conio.h>

using namespace std;

int main() {

system("color 9F");

  int pilih;
  string dial, pil;
  
  
  menu:
  	cout<< "\t\t===========================================\n";
	cout << "\t\t    Hubungi *123# untuk mengakses bima3\n";
	cout<< "\t\t===========================================\n\n";
	
	cout<< "\t\t    Dial Number = ";
	cin>> dial;
	cout<< "\n";
	
	
	if (dial == "*123#"){
		system("cls");
		goto menu_utama;
	}	
	else {
		cout<< "\t\t-------------------------------------------\n";
		cout<< "\t\t	Dial yang anda masukan salah\n";
		cout<< "\t\t===========================================\n\n";
		getch();
		system ("cls");
		goto menu;
	}
	
	menu_utama:
	cout<< "\t\t===========================================\n";
	cout << "\t\t\t       Info Operator\n";
	cout<< "\t\t===========================================\n\n";

  cout << "\t\t 1. 5GB 1hr 5rb\n\n \t\t 2. GRATISAN\n\n \t\t 3. INFO\n\n";
  cout << "\t\t\t Pilihan = ";
  cin >> pilih;
  cout<< "\t\t------------------------------------------\n";

  system ("cls");

  
  switch (pilih){

	  case 1:{	
	  	cout<< "\t\t===========================================\n";
	  	cout << "\t\t  Kamu akan langganan paket 5GB 1hr 5rb.\n";
	  	cout<< "\t\t===========================================\n\n";
	  	cout << "\t\t 1. Ya\n\n \t\t 2. Tidak\n\n \t\t 0. Kembali\n\n";
	  	cout << "\t\t\t Pilihan = ";
		cin >> pil;
		  if(pil == "1") {
		  	system ("cls");
		  	cout<< "\t\t===========================================\n";
			cout << "\t\t      Permintaan kamu akan diproses\n";
			cout<< "\t\t===========================================\n\n";
		
			} else if (pil == "2"){
				system ("cls");
				cout<< "\t\t===========================================\n";
				cout << "\t\t\t    Permintaan dibatalkan\n";
				cout<< "\t\t===========================================\n\n";
			} else if (pil == "0"){
				system ("cls");
				goto menu_utama;
			} else {
				cout<< "\t\t===========================================\n";
				cout << "\t\t\t    Pilihan tidak valid\n";
				cout<< "\t\t===========================================\n\n";
				getch();
				system ("cls");
				goto menu_utama;
			}
		}
		break;
		  
		case 2:{	
		  	cout<< "\t\t===========================================\n";
		  	cout << "\t\t\t\t GRATIS\n";
		  	cout<< "\t\t===========================================\n";
		  	cout << "\t\t 1. GRATIS Mobile Legend 2hr\n\n \t\t 2. GRATIS VIU 2hr\n\n \t\t 0. Menu Utama\n\n";
		  	cout << "\t\t\t Pilihan = ";
			cin >> pil;
			if(pil == "1") {
			  	system ("cls");
			  	cout<< "\t\t===========================================\n";
				cout << "\t\t       Gratisan berhasil diklaim\n";
				cout<< "\t\t===========================================\n\n";
			
				} else if (pil == "2"){
					system ("cls");
					cout<< "\t\t===========================================\n";
					cout << "\t\t       Gratisan berhasil diklaim\n";
					cout<< "\t\t===========================================\n\n";
				} else if (pil == "0"){
					system ("cls");
					goto menu_utama;
				} else {
					cout<< "\t\t===========================================\n";
					cout << "\t\t\t    Pilihan tidak valid\n";
					cout<< "\t\t===========================================\n\n";
					getch();
					system ("cls");
					goto menu_utama;
				}
		break;
		}
		case 3:{	
		  	cout << "\n\t\t\t 628123456789, Sisa Pulsa: Rp 63.000.000, aktif s/d 12-oct-2069\n\n";
		  	cout << "\t\t\t Perpanjang masa aktif? ya/tidak = ";
			cin >> pil;
			cout << "\n";
			if(pil == "ya" || pil == "YA") {
			  	system ("cls");
			  	cout<< "\t\t===========================================\n";
				cout << "\t\t      Masa aktif berhasil diperpanjang\n";
				cout<< "\t\t===========================================\n\n";
			
				} else if (pil == "tidak" || pil == "TIDAK"){
					system ("cls");
					cout<< "\t\t===========================================\n";
					cout << "\t\t       Segera perpanjang masa aktif\n";
					cout<< "\t\t===========================================\n\n";
				} else {
					cout<< "\n";
					cout << "\t\t\t\t    Inputan tidak valid\n";
					getch();
					system ("cls");
					goto menu_utama;
				}
		break;
		}
		
		default:
		cout<< "\t\t\t=========================================\n";
		cout << "\t\t\t\t    Menu tidak tersedia\n";
		cout<< "\t\t\t=========================================\n\n";
		getch();
		system("cls");
	  	goto menu_utama; 
	}
}


  
  