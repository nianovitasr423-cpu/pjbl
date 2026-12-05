#include <iostream>
#include <cstdlib>
using namespace std;

// menu makanan
string menuMakanan[5]={"Nasi Ayam Sayur","Sup Ayam Sayur","Ikan Bakar","Salad Sayur Telur","Oatmeal Pisang"};
int hargaMakanan[5]={20000,15000,22000,15000,12000};
int kaloriMakanan[5]={450,180,250,250,250};
string menuMinuman[5]={"Jus Jeruk","Jus Alpukat","Jus Semangka","Susu Sapi","Infused Water Lemon"};
int hargaMinuman[5]={8000,12000,8000,7000,5000};
int kaloriMinuman[5]={110,200,75,150,5};
int jumlah[10]={0};
int pilih, porsi, input;
int totalKaloriMakanan = 0;
int totalKaloriMinuman = 0;
int totalHargaMakanan = 0;
int totalHargaMinuman = 0;
int diskon = 0;
int total;

// void judul
void judul(){
    cout<<"               ===================================="<<endl;
    cout<<"                         DIGITAL FOOD MENU"<<endl;
    cout<<"                        FOOD AND DRINK ORDER"<<endl;
    cout<<"               ===================================="<<endl<<endl;
    cout<<"   Selamat datang di toko kami. Ketik 1 jika ingin pesan, ketik 0      jika tidak ingin pesan."<<endl;
    cin>>input;
    system("pause");
    system("cls");
}

// void tampilan menu
void makanan(){
    cout<<"                      ======= MAKANAN ======="<<endl;
    cout<<"                               FOOD"<<endl;
    cout<<". Nasi Ayam Sayur / Chicken Rice Rp20.000 (450 kcal)"<<endl;
    cout<<"* Nasi, ayam, dan sayuran"<<endl<<endl;
    cout<<". Sup Ayam Sayur / Chicken Soup Rp15.000 (180 kcal)"<<endl;
    cout<<"* Ayam, wortel, kentang, dan kol"<<endl<<endl;
    cout<<"3. Ikan Bakar / Grilled Fish Rp22.000 (250 kcal)"<<endl;
    cout<<"* Ikan bakar dengan bumbu sederhana"<<endl<<endl;
    cout<<"4. Salad Sayur Telur / Egg vegetable salad Rp15.000 (250 kcal)"<<endl;
    cout<<"* Selada, tomat, timun, dan telur dengan paduan mayonaise"<<endl<<endl;
    cout<<"5. Oatmeal Pisang / Banana oatmeal Rp12.000 (250 kcal)"<<endl;
    cout<<"* Oatmeal dengan potongan pisang"<<endl<<endl;
}

void minuman(){
    cout<<"                      ======= MINUMAN ======="<<endl;
    cout<<"                               DRINK"<<endl;
    cout<< "1. Jus Jeruk / Orange juice Rp 8.000 (110 kcal)"<<endl;
    cout<< "2. Jus Alpukat / Avocado juice Rp 12.000 (200 kcal)"<<endl;
    cout<<"3. Jus Semangka / Watermelon juice Rp 8.000 (75 kcal)"<<endl;
    cout<<"4. Susu Sapi / Cow Milk Rp 7.000 (150 kcal)"<<endl;
    cout<<"5. Seduhan Air Lemon / Infused Water Lemon Rp 5.000 (5 kcal)"<<endl<<endl;
    }

// void inputan
void inputMakanan(){

    // Input makanan
    cout << "                      ===== PILIH MAKANAN =====" << endl;
    cout << "                 Pilih nomor makanan (1-5): ";
    cin >> pilih;

    if(pilih >= 1 && pilih <= 5){
        cout << "                 Menu yang dipilih        : " << menuMakanan[pilih-1] << endl;
        cout << "                 Masukkan jumlah porsi    : ";
        cin >> porsi;
        cout<<"                 Kalori                   : "<<kaloriMakanan[pilih-1]<<endl;
        cout<<"                 Harga Perporsi           : "<<hargaMakanan[pilih-1]<<endl;
        
        jumlah[pilih-1] = porsi;
    } else {
        cout << "              Pilihan makanan tidak tersedia!" <<endl<<endl;
    }
    cout<<""<<endl;
    totalKaloriMakanan += kaloriMakanan[pilih-1] * porsi;
    totalHargaMakanan += hargaMakanan[pilih-1] * porsi;
    system("pause");
    system("cls");
}

void inputMinuman(){
    // void minuman
    cout<<"===== PILIH MINUMAN ====="<<endl;
    cout<<"Pilih nomor minuman(1-5):  ";
    cin>>pilih;
    if(pilih>= 1 && pilih <= 5){
        cout<<"Menu dipilih : "<<menuMinuman[pilih-1]<<endl;
        cout << "Masukkan jumlah porsi: ";
        cin >> porsi;
        cout<<"Kalori:  "<<kaloriMinuman[pilih-1]<<endl;
        cout<<"Harga Makanan:  "<<hargaMinuman[pilih-1]<<endl;
        jumlah[porsi-1]=porsi;
    }
    else{
        cout<<" Pilihan Minuman tidak tersedia! "<<endl<<endl;
    }
    totalKaloriMinuman += kaloriMinuman[pilih-1] * porsi;
    totalHargaMinuman += hargaMinuman[pilih-1] * porsi;
    cout<<""<<endl;
    system("pause");
    system("cls");
}

// void hitungan
void hitungan(){

    cout<<"======= TOTAL PESANAN ======="<<endl;

    cout<<"           Total Seluruh Kalori: "
        <<totalKaloriMakanan + totalKaloriMinuman<<" kcal"<<endl;

    cout<<"          Total Seluruh Pesanan: "
        <<"Rp"<<totalHargaMakanan + totalHargaMinuman<<endl;

 if (total >= 100000) {
    diskon = total * 1/100;
    total = total - diskon;
    cout<<"    Anda mendapatkan diskon sebesar 1%";
}
 else if (total<=100000) {
    cout<<"  Minimal pembelian Rp100.000 agar mendapat diskon.";
 }
}
// void tampilan
    

int main() {
    judul();
    makanan();
    inputMakanan();
    minuman();
    inputMinuman();
    hitungan();
    system("pause");

    
    return 0;
}
