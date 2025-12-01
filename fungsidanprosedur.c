//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int volumebalok( int panjang, int lebar, int tinggi)
{ 
    int volume;
   volume = panjang*lebar*tinggi;
   printf("volume= %d",volume);

    return volume;
}
    
int main(void){
    int panjang,lebar,tinggi;
    
    printf("Masukkan panjang balok: ");
    scanf("%d",&panjang);
    printf("Masukkan lebar balok: ");
    scanf("%d",&lebar);
    printf("Masukkan tinggi balok:");
    scanf("%d",&tinggi);

    volumebalok(panjang,lebar,tinggi);
   return 0;
}
//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void tampilAngkaGenap(int Angka[],int n){
    int i,banyak = 0;
    printf("\nAngka genap:");
    for ( i = 0; i < n; i++)
    {
        if (Angka[i]%2 == 0)
        {
            printf(" %d",Angka[i]);
            banyak++;
        }
        
    }
    printf("\nAngka genap Sebanyak: %d",banyak);
    
}
int main(void){
    int n;
    printf("Masukkan jumlah angka: ");
    scanf("%d",&n);
    int angka[n];
    int i;
    for ( i = 0; i < n; i++)
    {
        printf("\nMasukkan Angka ke-%d: ",i+1);
        scanf("%d",&angka[i]);
    }

    tampilAngkaGenap(angka,n);
    
   return 0;
}

//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int suhuRata( )
{ 
    int n = 7;
    int suhu[n];
    int i;
    for ( i = 0; i < n; i++)
    {
        printf("Masukkan suhu hari ke-%d: ",i+1);
        scanf("%d",&suhu[i]);
    }
    printf("===================================");
    int ratarata, totalsuhu = 0;
    for ( i = 0; i < n; i++)
    {
        totalsuhu += suhu[i]; 
    }
    ratarata = totalsuhu / n;
    if (ratarata < 25 )
    {
        printf("\nRata-rata suhu = %d°C", ratarata);
        printf("\nCuaca tergolong dingin");
    }else if (ratarata >= 25 && ratarata <= 30)
    {
        printf("\nRata-rata suhu = %d°C", ratarata);
        printf("\nCuaca tergolong hangat");
    }else
    {
        printf("\nRata-rata suhu = %d°C", ratarata);
        printf("\nCuaca SANGAT PUAAANAS REEK");
    }
    printf("\n===================================\n");
    return ratarata;
}
    
int main(void){
    printf("===================================\n");
    suhuRata();
   return 0;
}

//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

void tipeBilangan(int Angka[],int n){
    int i,positif = 0, nol = 0, negatif = 0 ;
    printf("\n       === TIPE BILANGAN ===\n");
    printf("\n======================================");
    printf("\nAngka positif:");
    for ( i = 0; i < n; i++)
    {
        if (Angka[i] > 0 )
        {
            printf(" %d",Angka[i]);
            positif++;
        }
    }
    printf("\nAngka positif sebanyak: %d",positif);
    printf("\n======================================");
    printf("\nAngka negatif:");
    for ( i = 0; i < n; i++)
    {
        if (Angka[i] < 0)
        {
            printf(" %d",Angka[i]);
            negatif++;
        }
    }
    printf("\nAngka negatif sebanyak: %d",negatif);
    printf("\n======================================");
    printf("\nAngka nol:");
    for ( i = 0; i < n; i++)
    {
        if (Angka[i] == 0)
        {
            printf(" %d",Angka[i]);
            nol++;
        }
    }
    printf("\nAngka nol sebanyak: %d",nol);
    printf("\n======================================");
    
}
int main(void){

    int n;
    printf("Masukkan banyak angka: ");
    scanf("%d",&n);
    int angka[n];
    int i;
    for ( i = 0; i < n; i++)
    {
        printf("Masukkan Angka ke-%d: ",i+1);
        scanf("%d",&angka[i]);
    }

    tipeBilangan(angka,n);
    
   return 0;
}

//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

int NilaiRata( int nilai[], int n)
{ 
    int i;
    float ratarata, totalnilai = 0;
    for ( i = 0; i < n; i++)
    {
        totalnilai += nilai[i]; 
    }
    ratarata = (float) totalnilai / n;
    if (ratarata >= 90 )
    {
        printf("\nRata-rata kelas = %.2f", ratarata);
        printf("\nKategori: Kelas Sangat Baik GACORR KECE BADAI, ACC");
    }else if (ratarata >= 80 && ratarata <= 89)
    {
        printf("\nRata-rata kelas = %.2f", ratarata);
        printf("\nKategori: Kelas sangat baik");
    }else if (ratarata >= 60 && ratarata <= 79)
    {
        printf("\nRata-rata kelas = %.2f", ratarata);
        printf("\nKategori: Kelas cukup baik");
    }else
    {
        printf("\nRata-rata kelas = %.2f", ratarata);
        printf("\nKategori: Kelas Perlu Pembinaan");
    }
    
    return ratarata;
}
    
int main(void){
    int n;

    printf("Masukkan jumlah siswa: ");
    scanf("%d",&n);

    int nilai[n];
    int i;
    printf("Masukkan nilai %d siswa:\n",n);
    for ( i = 0; i < n; i++)
    {
        printf("siswa ke-%d: ",i+1);
        scanf("%d",&nilai[i]);
    }

    NilaiRata(nilai,n);
   return 0;
}

//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
struct Datapenjualan
{
    char Namabar[50];
    char Kategori[50];
    int Jumlahterjual;
    float Hargasatuan;
    float totalHarga;
};

void tampilStatistik(struct Datapenjualan barang[],int n){
    int i,totalbarang = 0, hargatotal1 = 0;
    float totalpendapatan = 0, Rata_ = 0;
    barang[n];

    printf("\n\t\t====== DAFTAR BARANG ======");
    for ( i = 0; i < n; i++)
    {
        printf("\n%d. %s (%s) - %d x Rp.%.2f = Rp.%.2f",i+1,barang[i].Namabar,barang[i].Kategori,barang[i].Jumlahterjual,barang[i].Hargasatuan,barang[i].totalHarga);
        totalpendapatan += barang[i].totalHarga;
        totalbarang += barang[i].Jumlahterjual;
        hargatotal1 += barang[i].Hargasatuan;
    }
    printf("\n======================================================================================\n");
    Rata_ = hargatotal1/n;
    printf("\n=== Statistik Penjualan ===");
    printf("\nTotal Barang Terjual\t: %d",totalbarang);
    printf("\nTotal pendapatan\t: %.2f",totalpendapatan);
    printf("\nRata-rata harga barang\t: %.2f",Rata_);
}
int main(void){
    int n,i;
    printf("Masukkan jumlah data penjualan: ");
    scanf("%d",&n);
    printf("\n=====================================");
    struct Datapenjualan barang[n];
    for ( i = 0; i < n; i++)
    {
        printf("\n    Data Barang ke-%d",i+1);
        printf("\nNama Barang\t: ");
        scanf(" %[^\n]s",barang[i].Namabar);
        printf("Kategori barang\t: ");
        scanf(" %[^\n]s",barang[i].Kategori);
        printf("Jumlah terjual\t: ");
        scanf("%d",&barang[i].Jumlahterjual);
        printf("Harga satuan\t: ");
        scanf("%f",&barang[i].Hargasatuan);
        barang[i].totalHarga = barang[i].Hargasatuan * barang[i].Jumlahterjual;
    }
    
    tampilStatistik(barang,n);
    
   return 0;
}

//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 13 November 2025
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>
struct Data
{
    char Nama[50];
    char Kategori[50];
    int NIM;
    float NilaiUTS;
    float NilaiUAS;
    float NilaiTugas;
    float NilaiAkhir;
    char predikat[50];
};
float Mahasiswa__(struct Data Mahasiswa[], int n){
    int i;
    for ( i = 0; i < n; i++)
    {
        Mahasiswa[i].NilaiAkhir = (0.3*Mahasiswa[i].NilaiTugas)+(0.3*Mahasiswa[i].NilaiUTS)+(0.4*Mahasiswa[i].NilaiUAS);
    }
    for ( i = 0; i < n; i++)
    {
        if (Mahasiswa[i].NilaiAkhir >= 85 && Mahasiswa[i].NilaiAkhir <= 100)
        {
            strcpy(Mahasiswa[i].predikat, "A (Lulus Sangat Baik)");
        }else if (Mahasiswa[i].NilaiAkhir >= 70)
        {
            strcpy(Mahasiswa[i].predikat, "B (Lulus Baik)");
        }else if (Mahasiswa[i].NilaiAkhir >= 60)
        {
            strcpy(Mahasiswa[i].predikat, "C (Lulus Cukup)");
        }else if (Mahasiswa[i].NilaiAkhir >= 50)
        {
            strcpy(Mahasiswa[i].predikat, "D (Lulus Bersyrat)");
        }else
        {
            strcpy(Mahasiswa[i].predikat, "E (Tidak Lulus)");
        }
    }
    return Mahasiswa[i].NilaiAkhir;
}
void Mahasiswa_(struct Data Mahasiswa[], int n){
    int i;
    int MahasiswaLulus = 0;
    int MahasiswaTinggal = 0; 
    float Total = 0;
    printf("\n================= LAPORAN NILAI MAHASISWA =================");
    printf("\n| NIM | NAMA | TUGAS | UTS | UAS | AKHIR | PREDIKAT |");
    printf("\n----------------------------------------------------------------");
    for ( i = 0; i < n; i++)
    {
        printf("\n| %d | %s | %.2f | %.2f | %.2f | %.2f | %s |",Mahasiswa[i].NIM,Mahasiswa[i].Nama,Mahasiswa[i].NilaiTugas
        ,Mahasiswa[i].NilaiUTS,Mahasiswa[i].NilaiUAS,Mahasiswa[i].NilaiAkhir,Mahasiswa[i].predikat);
        if (Mahasiswa[i].NilaiAkhir >= 50 && Mahasiswa[i].NilaiAkhir <= 100)
        {
            MahasiswaLulus++;
        }else
        {
            MahasiswaTinggal++;
        }
        Total += Mahasiswa[i].NilaiAkhir;
    }
    printf("\n----------------------------------------------------------------");
    float Rata_ = (float) Total/n;
    printf("\nJumlah Mahasiswa\t: %d",n);
    printf("\nJUmlah Lulus\t\t: %d",MahasiswaLulus);
    printf("\nJumlah Tidaki LUlus\t: %d",MahasiswaTinggal);
    printf("\nRata-rata nilai akhir\t: %.2f",Rata_);
    printf("\n==================================================================");
}
int main(void){
    int n,i;
    printf("Masukkan jumlah Mahasiswa: ");
    scanf("%d",&n);
    struct Data Mahasiswa[n];
    for ( i = 0; i < n; i++)
    {
        printf("\nData Mahasiswa ke-%d",i+1);
        printf("\nNIM\t: ");
        scanf("%d",&Mahasiswa[i].NIM);
        printf("Nama\t: ");
        scanf(" %[^\n]s", Mahasiswa[i].Nama);
        printf("Nilai Tugas\t: ");
        scanf("%f", &Mahasiswa[i].NilaiTugas);
        printf("Nilai UTS\t: ");
        scanf("%f", &Mahasiswa[i].NilaiUTS);
        printf("Nilai UAS\t: ");
        scanf("%f", &Mahasiswa[i].NilaiUAS);
    }
    Mahasiswa__(Mahasiswa,n);
    Mahasiswa_(Mahasiswa,n);
   return 0;
}