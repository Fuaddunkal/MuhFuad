//Nama = Muahammad Fuad Hadziq
//NIM = 2505558
//Tanggal = 6 November 2025
#include <stdio.h>
#include <string.h>

struct NilaiUjian
{
    char Namanya[20];
    float Nilainya;
    char NISnya[11];
};

int main (){

    struct NilaiUjian Siswa[5];
    float rata = 0;

    for (int i = 0; i < 5; i++)
    {
        printf("\nMasukkan nama siswa ke-%d\t= ",i+1);
        scanf(" %[^\n]s",Siswa[i].Namanya);
        printf("Masukkan NIS siswa ke-%d\t\t= ",i+1);
        scanf(" %[^\n]s",Siswa[i].NISnya);
        printf("Masukkan Nilai siswa ke-%d\t= ",i+1);
        scanf("%f",&Siswa[i].Nilainya);
        printf("---------------------------\n");
        rata += Siswa[i].Nilainya;
    }
    for (int i = 0; i < 5; i++)
    {
        printf ("\nData Siswa ke-%d",i+1);
        printf("\nNama Siswa = %s\n%sNIS = \nNilai = %.2f",Siswa[i].Namanya,Siswa[i].NISnya,Siswa[i].Nilainya);
        printf("\n---------------------------------------------------------\n");
    }
     printf ("Rata-rata nilai Siswa = %.2f",rata/5);

return 0;
}