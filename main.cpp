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
int jumlahMakanan[5]={0};
int jumlahMinuman[5]={0};
int pilih, porsi, input, total, kategori;
int totalKaloriMakanan = 0;
int totalKaloriMinuman = 0;
int totalHargaMakanan = 0;
int totalHargaMinuman = 0;
int totalSebelumDiskon = 0;
int diskon = 0;
string ulang;

// void judul
void judul(){
    cout<<"=========================================================================="<<endl;
    cout<<"                            DIGITAL FOOD MENU"<<endl;
    cout<<"                           FOOD AND DRINK ORDER"<<endl;
    cout<<"=========================================================================="<<endl<<endl;
    cout<<"                           Welcome to our store!"<<endl;
    cout<<"              1% discount for purchases of Rp100,000 or more!"<<endl;
         cout<<"       Type 1 if you wish to order, type 0 if you do not wish to order."<<endl<<endl;
    cout<<"                       Selamat datang di toko kami!"<<endl;
  cout<<"              Diskon 1% untuk pembelian Rp100.000 atau lebih!"<<endl;
    cout<<"          Ketik 1 jika ingin pesan, ketik 0 jika tidak ingin pesan."<<endl;
    cin>>input;
    system("cls");
}



// void tampilan menu
void makanan(){
    cout<<"                      ========== MAKANAN =========="<<endl;
    cout<<"                                  FOOD"<<endl<<endl;
    cout<<"1. Nasi Ayam Sayur / Chicken Rice Rp20.000 (450 kcal)"<<endl;
    cout<<"  * Nasi, ayam, dan sayuran / Rice, chicken, and vegetables"<<endl<<endl;
    cout<<"2. Sup Ayam Sayur / Chicken Soup Rp15.000 (180 kcal)"<<endl;
    cout<<"  * Ayam, wortel, kentang, dan kol"<<endl<<endl;
    cout<<"3. Ikan Bakar / Grilled Fish Rp22.000 (250 kcal)"<<endl;
    cout<<"  * Ikan bakar dengan bumbu sederhana"<<endl<<endl;
    cout<<"4. Salad Sayur Telur / Egg vegetable salad Rp15.000 (250 kcal)"<<endl;
    cout<<"  * Selada, tomat, timun, dan telur dengan paduan mayonaise"<<endl<<endl;
    cout<<"5. Oatmeal Pisang / Banana oatmeal Rp12.000 (250 kcal)"<<endl;
    cout<<"  * Oatmeal dengan potongan pisang"<<endl<<endl;
}

void minuman(){
    cout<<"                      ========== MINUMAN =========="<<endl;
    cout<<"                                  DRINK"<<endl<<endl;
    cout<< "1. Jus Jeruk / Orange juice Rp 8.000 (110 kcal)"<<endl;
    cout<<"  * Jus jeruk segar dengan rasa manis dan sedikit asam / Fresh orange juice with a sweet and slightly sour taste."<<endl<<endl;
    cout<< "2. Jus Alpukat / Avocado juice Rp 12.000 (200 kcal)"<<endl;
    cout<<"  * Jus alpukat lembut dengan tekstur creamy dan rasa yang gurih / Smooth avocado juice with a creamy texture and rich taste."<<endl<<endl;
    cout<<"3. Jus Semangka / Watermelon juice Rp 8.000 (75 kcal)"<<endl;
    cout<<"  * Jus semangka segar dengan rasa manis dan menyegarkan / Fresh watermelon juice with a sweet and refreshing taste."<<endl<<endl;
    cout<<"4. Susu Sapi / Cow Milk Rp 7.000 (150 kcal)"<<endl;
    cout<<"  * Susu sapi dengan rasa lembut yang kaya akan kalsium / Cow's milk with a smooth taste and rich in calcium."<<endl<<endl;
    cout<<"5. Seduhan Air Lemon / Infused Water Lemon Rp 5.000 (5 kcal)"<<endl;
    cout<<"  * Air putih dengan irisan lemon yang memberikan rasa segar dan sedikit asam / Water infused with lemon slices for a refreshing and slightly sour taste."<<endl<<endl;
    }

// void inputan
void inputMakanan(){

    // Input makanan
    cout<<"                        ===== PILIH MAKANAN ====="<<endl;
    cout<<"                               CHOOSE FOOD"<<endl<<endl;
    cout<<"Pilih nomor makanan / Select a food number (1-5)       : ";
    cin>>pilih;

    if(pilih >= 1 && pilih <= 5){
        cout << "Menu yang dipilih / Selected menu                      : " << menuMakanan[pilih-1] << endl;
        cout << "Masukkan jumlah porsi / Enter the number of servings   : ";
        cin >> porsi;
        cout<<"Harga Makanan / Food Prices                            : Rp"<<hargaMakanan[pilih-1]*porsi<<endl;
        cout<<"Kkal / kcal                                            : "<<kaloriMakanan[pilih-1]*porsi<<"kcal"<<endl;
      jumlahMakanan[pilih-1]+=porsi;
      totalKaloriMakanan += kaloriMakanan[pilih-1] * porsi;
      totalHargaMakanan += hargaMakanan[pilih-1] * porsi;
    } else {
        cout<<"Pilihan makanan tidak tersedia!" <<endl;
        cout<<"Food options are not available!"<<endl<<endl;
    }
    cout<<""<<endl;
    system("cls");
}

void inputMinuman(){
    
    // input minuman
    cout<<"                        ===== PILIH MINUMAN ====="<<endl;
    cout<<"                             CHOOSE A DRINK"<<endl<<endl;
    cout<<"Pilih nomor minuman / Select a drink number(1-5)       : ";
    cin>>pilih;

    if(pilih>= 1 && pilih <= 5){
        cout<<"Menu dipilih / Menu selected                           : "<<menuMinuman[pilih-1]<<endl;
        cout<<"Masukkan jumlah porsi / Enter the number of servings   : ";
        cin>>porsi;
        cout<<"Harga Minuman / Drink Prices                           : Rp"<<hargaMinuman[pilih-1]*porsi<<endl;
        cout<<"Kkal / kcal                                            : "<<kaloriMinuman[pilih-1]*porsi<<" kcal"<<endl;
        jumlahMinuman[pilih-1]+=porsi;
      totalKaloriMinuman += kaloriMinuman[pilih-1] * porsi;
      totalHargaMinuman += hargaMinuman[pilih-1] * porsi;
    }

    else{
        cout<<"Pilihan Minuman tidak tersedia!"<<endl;
        cout<<"Drink options are not available!"<<endl<<endl;
    }
    cout<<""<<endl;
    system("cls");
}

// void hitungan
void hitungan(){

    cout<<"                      ======= TOTAL PESANAN ======="<<endl;
    cout<<"                               TOTAL ORDER"<<endl<<endl;

    cout<<"                      ========== MAKANAN =========="<<endl;
    cout<<"                                  FOOD"<<endl;

    for(int i=0; i<5; i++){
        if(jumlahMakanan[i] > 0){
                cout<<"Menu / Menu                            : "<<menuMakanan[i]<<endl;
            cout<<"Jumlah Porsi / Number of Servings      : "<<jumlahMakanan[i]<<endl;
            cout<<"Total Harga / Total price              : Rp"<<hargaMakanan[i]*jumlahMakanan[i]<<endl;
            cout<<"Total Kalori / Total Calories          : "<<kaloriMakanan[i]*jumlahMakanan[i]<<" kcal"<<endl;
            cout<<endl;
        }
    }

    cout<<"                      ========== MINUMAN =========="<<endl;
    cout<<"                                  DRINK"<<endl;

    for(int i=0; i<5; i++){
        if(jumlahMinuman[i] > 0){
            cout<<"Menu / Menu                            :  "<<menuMinuman[i]<<endl;
            cout<<"Jumlah Porsi / Number of Servings      :  "<<jumlahMinuman[i]<<endl;
            cout<<"Total Harga / Total price              :  Rp"<<hargaMinuman[i]*jumlahMinuman[i]<<endl;
            cout<<"Total Kalori / Total Calories          :  "<<kaloriMinuman[i]*jumlahMinuman[i]<<" kcal"<<endl;
            cout<<endl;
        }
    }

    total = totalHargaMakanan + totalHargaMinuman;
    cout<<"                      ======= TOTAL KESELURUHAN ======="<<endl;
    cout<<"Total Kalori / Total Calories          : "
        <<totalKaloriMakanan+totalKaloriMinuman<<" kcal"<<endl;
if(total >= 100000){
    diskon = total * 1/100;

    cout<<"Total Harga / Total price              : Rp"<<total<<endl;
    cout<<"Diskon / Discount 1%                   : -Rp"<<diskon<<endl;

    total = total - diskon;
}
else{
    cout<<"Total Harga / Total price              : Rp"<<total<<endl;
    cout<<"Diskon / Discount                      : Tidak ada / There isn't any."<<endl;
}
  
    cout<<"                      ---------------------------------" << endl;
    cout<<"                          Total Bayar  : Rp" << total << endl;
}
    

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
