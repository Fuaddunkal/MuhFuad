//Nama : Muhammad Fuad Hadziq
//NIM : 2505558
//Tanggal : Rabu, 26 November 2025


#include <stdio.h>

void swap(int *a, int *b){

    int temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(int arr[], int n){
    for (int k = 0; k < n; k++)
    {
        printf("%d ",arr[k]);
    }
    printf("\n");
}

void bubleshort(int arr[], int n){
    int iterasi = 0;
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(arr[j+1]<arr[j]){
                swap(&arr[j], &arr[j+1]);
                printf("Iterasi ke-%d: ",iterasi+1);
                printArray(arr, n); 
                iterasi++; 
            }
        }
    }
}

int main(){
    int banyakisiarray;

    printf("Masukkan jumlah elemen array: ");
    scanf("%d",&banyakisiarray);

    int angka[banyakisiarray];

    printf("\nMasukkan %d angka: \n",banyakisiarray);
    for (int i = 0; i < banyakisiarray; i++)
    {
        printf("Angka ke-%d: ",i+1);
        scanf("%d",&angka[i]);
    }
    

    printf("\nData sebelum sorting: \n");
    printArray(angka, banyakisiarray);
    
    bubleshort(angka,banyakisiarray);

    printf("\n\nSetelah sorting:\n");
    printArray(angka, banyakisiarray);
    return 0;
}


//Nama : Muhammad Fuad Hadziq
//NIM : 2505558
//Tanggal : Rabu, 26 November 2025


#include <stdio.h>

void swap(float *a, float *b){

    float temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(float arr[], int n){
    for (int k = 0; k < n; k++)
    {
        printf("%.2f ",arr[k]);
    }
    printf("\n");
}

void bubleshort(float arr[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(arr[j+1]>arr[j]){
                swap(&arr[j+1], &arr[j]);
            }
        }
    }
}

int main(){
    int banyakisiarray;

    printf("Masukkan jumlah hari: ");
    scanf("%d",&banyakisiarray);

    float angka[banyakisiarray];

    for (int i = 0; i < banyakisiarray; i++)
    {
        printf("Masukkan suhu hari ke-%d: ",i+1);
        scanf("%f",&angka[i]);
    }

    printf("\nData sebelum sorting: \n");
    printArray(angka, banyakisiarray);

    bubleshort(angka, banyakisiarray);
    
    printf("\nSetelah sorting:\n");
    printArray(angka, banyakisiarray);
    return 0;
}

//Nama : Muhammad Fuad Hadziq
//NIM : 2505558
//Tanggal : Rabu, 26 November 2025


#include <stdio.h>

struct Data
{
    char Nama[100];
    char Jenistiket[10];
    float HargaTikat;
};

void swap(struct Data *a, struct Data *b){

    struct Data temp = *a;
    *a = *b;
    *b = temp;
}

void printArray(struct Data KonserMusik[], int n){
    for (int k = 0; k < n; k++)
    {
        printf("%d. %-15s\t| %-12s\t| Rp.%.2f\n",k+1,KonserMusik[k].Nama,KonserMusik[k].Jenistiket,KonserMusik[k].HargaTikat);
    }
    printf("\n");
}

void bubleshort(struct Data KonserMusik[], int n){
    for(int i = 0; i < n - 1; i++){
        for(int j = 0; j < n - 1 - i; j++){
            if(KonserMusik[j+1].HargaTikat>KonserMusik[j].HargaTikat){
                swap(&KonserMusik[j+1], &KonserMusik[j]);
            }
        }
    }
}

int main(){
    int banyakisiarray;

    printf("Masukkan jumlah pembeli tiket: ");
    scanf("%d",&banyakisiarray);

    struct Data KonserMusik[banyakisiarray];

    for (int i = 0; i < banyakisiarray; i++)
    {
        printf("\nData pembeli ke-%d: ",i+1);
        printf("\nNama pembeli: ");
        scanf(" %[^\n]", KonserMusik[i].Nama);
        printf("Jenis tiket (VIP/Festival/Reguler):");
        scanf(" %[^\n]", KonserMusik[i].Jenistiket);
        printf("Harga tiket: ");
        scanf(" %f",&KonserMusik[i].HargaTikat);
    }

    printf("\nData sebelum sorting: \n");
    printArray(KonserMusik, banyakisiarray);

    bubleshort(KonserMusik, banyakisiarray);
    
    printf("\nSetelah sorting:\n");
    printArray(KonserMusik, banyakisiarray);
    return 0;
}

//Nama : Muhammad Fuad Hadziq
//NIM : 2505558
//Tanggal : Rabu, 26 November 2025
#include <stdio.h>

struct Data
{
    int NIM;
    char Nama[100];
    float IPK;
};

void swap(struct Data *a, struct Data *b){

    struct Data temp = *a;
    *a = *b;
    *b = temp;
}

void selectionsort(struct Data Kampus[], int n){
    for (int i = 0; i < n - 1; i++)
    {
        int indexmin = i;
        
        for (int j = i + 1; j < n; j++)
        {
            if (Kampus[j].IPK < Kampus[indexmin].IPK)
            {
                indexmin = j;
            }  
        }
        swap(&Kampus[i], &Kampus[indexmin]);
    }
    
}

void printArray(struct Data Kampus[], int n){
    printf("==========================================================\n");
    for (int k = 0; k < n; k++)
    {
        printf("%d. %-20d - %-20s - IPK: %.2f\n",k+1,Kampus[k].NIM,Kampus[k].Nama,Kampus[k].IPK);
    }
    printf("==========================================================\n");
    printf("\n");
}

int main(){

    int banyakArray;

    printf("Masukkan jumlah Mahasiswa: ");
    scanf("%d",&banyakArray);
    
    struct Data Kampus[banyakArray];
    for (int i = 0; i < banyakArray; i++)
    {
        printf("\nData Mahasiswa ke-%d: ",i+1);
        printf("\nNIM: ");
        scanf(" %d", &Kampus[i].NIM);
        printf("Nama: ");
        scanf(" %[^\n]", Kampus[i].Nama);
        printf("IPK: ");
        scanf(" %f",&Kampus[i].IPK);
    }

    printf("\nData sebelum sorting: \n");
    printArray(Kampus, banyakArray);

    selectionsort(Kampus, banyakArray);
    
    printf("\nSetelah sorting:\n");
    printArray(Kampus, banyakArray);
    return 0;
}