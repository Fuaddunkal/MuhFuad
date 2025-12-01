#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct TugasBesar
{
    char KodeBarang[50];
    char NamaBarang[50];
    int JumlahBarang;
    float HargaBarang;
    char Kategori[50];//MAKANAN/MINUMAN/ELEKTRONIK/SEMBAKO
};
struct Login
{
    char Username[50];
    int Pin;
};

void Login(){
    char Login[50];
    int Pin;
    do
    {
        printf("\nMasukkan Username: ");
        scanf(" %[^\n]", Login);
        printf("Masukkan pin: ");
        scanf(" %d", &Pin);

        if (strcmp(Login,"Admin1") != 0 || Pin != 12345)
        {
            printf("USERNAME ATAU SANDI SALAH!\nCOBA LAGI!!\n");
        }else
        {
            printf("SELAMAT DATANG GOJUJIN SAMA!\n");
        }
    } while (strcmp(Login,"Admin1") != 0 || Pin != 12345);
}

void tambahData(struct TugasBesar Barang[], int *n){
    
        printf("Masukkan Kode Barang: ");
        scanf(" %[^\n]", Barang[*n].KodeBarang);
        printf("Masukkan Nama Barang: ");
        scanf(" %[^\n]", Barang[*n].NamaBarang);
        printf("Masukkan Jumlah Barang: ");
        scanf(" %d", &Barang[*n].JumlahBarang);
        printf("Masukkan Harga Barang: ");
        scanf(" %f", &Barang[*n].HargaBarang);
        printf("Masukkan Kategori Barang: ");
        scanf(" %[^\n]", &Barang[*n].Kategori);
};

int main(){
    //Halaman Log-in
    Login();

    int pilihan;

    do
    {
        printf("\n=========== MAIN MENU ===========\n");
        printf("|1. Tambah Data                 |\n");
        printf("|2. Edit Data                   |\n");
        printf("|3. Hapus Data                  |\n");
        printf("|4. Urutkan Data                |\n");
        printf("|5. Cari Data                   |\n");
        printf("|6. Tampilakan Data             |\n");
        printf("|7. Out                         |\n");
        printf("=================================");
        printf("\nMasukkan Pilihan (1/2/3....): ");
        scanf(" %d", &pilihan);
        switch (pilihan)
        {
        case 1:
            /* code */
            break;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        case 6:
            break;
        
        default:
            break;
        }
        
    } while (pilihan != 7);
    

    return 0;
}