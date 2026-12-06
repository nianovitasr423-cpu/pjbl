#include <iostream>
#include <cstdlib>
using namespace std;

// menu makanan khas Jawa Timur
string menuMakanan[5]={
    "Rawon",
    "Rujak Cingur",
    "Pecel Madiun",
    "Tahu Tek",
    "Lontong Balap"
};

int hargaMakanan[5]={25000,22000,15000,18000,15000};
int kaloriMakanan[5]={500,450,350,400,380};

// menu minuman khas Jawa Timur
string menuMinuman[5]={
    "Es Sinom",
    "Wedang Pokak",
    "Es Cao",
    "Beras Kencur",
    "Es Legen"
};

int hargaMinuman[5]={8000,10000,7000,8000,10000};
int kaloriMinuman[5]={100,90,120,110,130};

// jumlah pesanan
int jumlahMakanan[5]={0};
int jumlahMinuman[5]={0};

int pilih, porsi, total, kategori;
int totalKaloriMakanan = 0;
int totalKaloriMinuman = 0;
int totalHargaMakanan = 0;
int totalHargaMinuman = 0;
int diskon = 0;

char ulang;


// void judul dan kategori
void judul(){

    cout<<"=========================================================================="<<endl;
    cout<<"                           DIGITAL FOOD MENU"<<endl;
    cout<<"                  TRADITIONAL EAST JAVA FOOD AND DRINK"<<endl;
    cout<<"=========================================================================="<<endl<<endl;

    cout<<"                          Welcome to our store!"<<endl;
    cout<<"             1% discount for purchases of Rp100.000 or more!"<<endl<<endl;

    cout<<"                       Selamat datang di toko kami!"<<endl;
    cout<<"             Diskon 1% untuk pembelian Rp100.000 atau lebih!"<<endl<<endl;

    cout<<"=========================================================================="<<endl;
    cout<<"                         CHOOSE ORDER CATEGORY"<<endl;
    cout<<"                         PILIH KATEGORI PESANAN"<<endl;
    cout<<"=========================================================================="<<endl<<endl;

    cout<<"1. Food Only / Makanan saja"<<endl;
    cout<<"2. Drink Only / Minuman saja"<<endl;
    cout<<"3. Food and Drink / Makanan dan Minuman"<<endl<<endl;

    cout<<"Masukkan pilihan (1-3): ";
    cin>>kategori;

    system("cls");
}


// void tampilan menu makanan
void makanan(){

    cout<<"====================== MAKANAN KHAS JAWA TIMUR =========================="<<endl;
    cout<<"                          EAST JAVA FOOD"<<endl<<endl;

    cout<<"1. Rawon Rp25.000 (500 kcal)"<<endl;
    cout<<"   Nasi dengan kuah kluwek, daging sapi, dan tauge"<<endl<<endl;

    cout<<"2. Rujak Cingur Rp22.000 (450 kcal)"<<endl;
    cout<<"   Sayuran, lontong, cingur, tahu, dan bumbu petis"<<endl<<endl;

    cout<<"3. Pecel Rp15.000 (350 kcal)"<<endl;
    cout<<"   Nasi, sayuran rebus, sambal kacang, dan rempeyek"<<endl<<endl;

    cout<<"4. Tahu Tek Rp18.000 (400 kcal)"<<endl;
    cout<<"   Tahu goreng, lontong, kentang, tauge, dan saus petis"<<endl<<endl;

    cout<<"5. Lontong Balap Rp15.000 (380 kcal)"<<endl;
    cout<<"   Lontong, tauge, tahu goreng, dan lentho"<<endl<<endl;
}


// void tampilan menu minuman
void minuman(){

    cout<<"======================    MINUMAN KHAS JAWA TIMUR ======================="<<endl;
    cout<<"                              EAST JAVA DRINK"<<endl<<endl;

    cout<<"1. Es Sinom Rp8.000 (100 kcal)"<<endl;
    cout<<"   Minuman kunyit, daun asam muda, dan gula"<<endl<<endl;

    cout<<"2. Wedang Pokak Rp10.000 (90 kcal)"<<endl;
    cout<<"   Minuman rempah jahe, serai, kayu manis, dan gula"<<endl<<endl;

    cout<<"3. Es Cao Rp7.000 (120 kcal)"<<endl;
    cout<<"   Cincau hitam dengan santan dan gula"<<endl<<endl;

    cout<<"4. Beras Kencur Rp8.000 (110 kcal)"<<endl;
    cout<<"   Minuman tradisional beras, kencur, jahe, dan gula"<<endl<<endl;

    cout<<"5. Es Legen Rp10.000 (130 kcal)"<<endl;
    cout<<"   Minuman segar dari nira pohon siwalan"<<endl<<endl;
}


// void input makanan
void inputMakanan(){

    cout<<"========================== PILIH MAKANAN ============================="<<endl;
    cout<<"                            CHOOSE FOOD"<<endl<<endl;

    cout<<"Pilih nomor makanan (1-5)   : ";
    cin>>pilih;

    if(pilih >= 1 && pilih <= 5){

        cout<<"Menu yang dipilih           : "<<menuMakanan[pilih-1]<<endl;
        cout<<"Masukkan jumlah porsi       : ";
        cin>>porsi;

        if(porsi > 0){

            cout<<"Harga Makanan               : Rp"
                <<hargaMakanan[pilih-1]*porsi<<endl;

            cout<<"Kalori                      : "
                <<kaloriMakanan[pilih-1]*porsi<<" kcal"<<endl;

            jumlahMakanan[pilih-1]+=porsi;

            totalKaloriMakanan +=
                kaloriMakanan[pilih-1]*porsi;

            totalHargaMakanan +=
                hargaMakanan[pilih-1]*porsi;

        }
        else{
            cout<<"Jumlah porsi harus lebih dari 0!"<<endl;
        }

    }
    else{

        cout<<"Pilihan makanan tidak tersedia!"<<endl;
        cout<<"Food options are not available!"<<endl;

    }

    cout<<endl;
    system("cls");
}


// void input minuman
void inputMinuman(){

    cout<<"========================== PILIH MINUMAN ==========================="<<endl;
    cout<<"                           CHOOSE A DRINK"<<endl<<endl;

    cout<<"Pilih nomor minuman (1-5)   : ";
    cin>>pilih;

    if(pilih >= 1 && pilih <= 5){

        cout<<"Menu yang dipilih           : "
            <<menuMinuman[pilih-1]<<endl;

        cout<<"Masukkan jumlah porsi       : ";
        cin>>porsi;

        if(porsi > 0){

            cout<<"Harga Minuman               : Rp"
                <<hargaMinuman[pilih-1]*porsi<<endl;

            cout<<"Kalori                      : "
                <<kaloriMinuman[pilih-1]*porsi<<" kcal"<<endl;

            jumlahMinuman[pilih-1]+=porsi;

            totalKaloriMinuman +=
                kaloriMinuman[pilih-1]*porsi;

            totalHargaMinuman +=
                hargaMinuman[pilih-1]*porsi;

        }
        else{
            cout<<"Jumlah porsi harus lebih dari 0!"<<endl;
        }

    }
    else{

        cout<<"Pilihan minuman tidak tersedia!"<<endl;
        cout<<"Drink options are not available!"<<endl;

    }

    cout<<endl;
    system("cls");
}


// void hitungan total pesanan
void hitungan(){

    cout<<"=========================== TOTAL PESANAN ==========================="<<endl;
    cout<<"                             TOTAL ORDER"<<endl<<endl;

    cout<<"============================= MAKANAN ==============================="<<endl;
    cout<<"                               FOOD"<<endl<<endl;

    for(int i=0; i<5; i++){

        if(jumlahMakanan[i] > 0){

            cout<<"Menu                        : "
                <<menuMakanan[i]<<endl;

            cout<<"Jumlah Porsi                : "
                <<jumlahMakanan[i]<<endl;

            cout<<"Total Harga                 : Rp"
                <<hargaMakanan[i]*jumlahMakanan[i]<<endl;

            cout<<"Total Kalori                : "
                <<kaloriMakanan[i]*jumlahMakanan[i]
                <<" kcal"<<endl;

            cout<<endl;
        }
    }

    cout<<"============================ MINUMAN =============================="<<endl;
    cout<<"                              DRINK"<<endl<<endl;

    for(int i=0; i<5; i++){

        if(jumlahMinuman[i] > 0){

            cout<<"Menu                        : "
                <<menuMinuman[i]<<endl;

            cout<<"Jumlah Porsi                : "
                <<jumlahMinuman[i]<<endl;

            cout<<"Total Harga                 : Rp"
                <<hargaMinuman[i]*jumlahMinuman[i]<<endl;

            cout<<"Total Kalori                : "
                <<kaloriMinuman[i]*jumlahMinuman[i]
                <<" kcal"<<endl;

            cout<<endl;
        }
    }

    total = totalHargaMakanan + totalHargaMinuman;

    cout<<"=========================== TOTAL KESELURUHAN =========================="<<endl;

    cout<<"Total Kalori                : "
        <<totalKaloriMakanan+totalKaloriMinuman
        <<" kcal"<<endl;

    if(total >= 100000){

        diskon = total * 1 / 100;

        cout<<"Total Harga                 : Rp"<<total<<endl;
        cout<<"Diskon 1%                   : -Rp"<<diskon<<endl;

        total = total - diskon;

    }
    else{

        cout<<"Total Harga                 : Rp"<<total<<endl;
        cout<<"Diskon                      : Tidak ada / There isn't any."<<endl;

    }

    cout<<"-------------------------------------------------------------------"<<endl;
    cout<<"                   Total Bayar : Rp"<<total<<endl;
    cout<<"==================================================================="<<endl;
}


// program utama
int main(){

    do{

        // reset data pesanan untuk transaksi baru
        for(int i=0; i<5; i++){
            jumlahMakanan[i] = 0;
            jumlahMinuman[i] = 0;
        }

        totalKaloriMakanan = 0;
        totalKaloriMinuman = 0;
        totalHargaMakanan = 0;
        totalHargaMinuman = 0;
        total = 0;
        diskon = 0;

        // menampilkan judul dan kategori
        judul();

        if(kategori == 1){

            makanan();
            inputMakanan();

        }

        else if(kategori == 2){

            minuman();
            inputMinuman();

        }

        else if(kategori == 3){

            makanan();
            inputMakanan();

            minuman();
            inputMinuman();

        }

        else{

            cout<<"Pilihan kategori tidak tersedia!"<<endl;
            return 0;

        }

        // menampilkan total pembayaran
        hitungan();

        // pilihan mengulang pesanan
        cout<<endl;
        cout<<"Apakah ingin melakukan pemesanan lagi? (y/n): ";
        cin>>ulang;

        system("cls");

    }while(ulang == 'y' || ulang == 'Y');

    cout<<"=========================================================================="<<endl;
    cout<<"              TERIMA KASIH TELAH BERBELANJA!"<<endl;
    cout<<"                    THANK YOU FOR SHOPPING!"<<endl;
     cout<<"=========================================================================="<<endl;

    system("pause");

    return 0;
}
