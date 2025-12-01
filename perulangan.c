//Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){

        int mskblngan[10];
        int i;

        printf ("Masukkan 10 bilangan bulat positif secara acak : ");
        for ( i = 0; i < 10; i++)
        {
            scanf ("%d",&mskblngan[i]);
        }
        
        printf  ("\nBilangan Ganjil : ");
        for ( i = 0; i < 10; i++)
        {
            if (mskblngan[i] % 2 != 0)
            {
                printf ("%d",mskblngan[i]);
            }
            
        }

        printf ("\nBilangan Genap : ");
        for ( i = 0; i < 10; i++)
        {
            if (mskblngan[i] % 2 == 0)
            {
                printf ("%d",mskblngan[i]);
            }
            
        }
        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){

        int yi[10];
        int i, jumlah = 0, Total1,Total2,Kali = 1;

        printf ("Masukkan 10 bilangan bulat positif secara acak : ");
        for ( i = 0; i < 10; i++)
        {
            scanf ("%d",&yi[i]);
        }
        
        printf  ("\nBilangan penjumlahan bilangan dengan indeks Ganjil : ");
        for ( i = 0; i < 10; i++)
        {
            if (i % 2 != 0)
            {
                jumlah += yi[i];
            }
        }

        printf ("%d",jumlah);

        printf ("\nBilangan perkalian bilangan dengan dengan indeks Genap : ");
        for ( i = 0; i < 10; i++)
        {
            if (i % 2 == 0)
            {
                Kali*= yi[i];

            }
            
        }
        
        printf ("%d",Kali);
        printf ("\n---------------------------------------------------------------");

        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){

        
        int i,jumlah,total = 0;

        printf ("Masukkan jumlah menu yang akan dipesan = ");
        scanf ("%d",&jumlah);
        char yi[jumlah][100];
        int er[jumlah];

        printf ("\n ==== Deskripsi Pembelian ==== \n\n");
        for ( i = 0; i < jumlah ; i++)
        {
            printf ("Masukkan nama menu = ");
            scanf ("%s",&yi[i]);
            printf ("Masukkan harga menu = ");
            scanf ("%d",&er[i]);
            total += er[i];
        }
            int ada = jumlah-1;
        printf ("\nDaftar menu yang dipesan = ");
        for ( i = 0; i < jumlah; i++)
        {
            if (i == ada)
            {
                printf ("%s. ",yi[i]);
            }else
            {
                printf ("%s, ",yi[i]);
            }
            
        }
        
        printf ("\nTotal Harga = %d",total);
       
        printf ("\n---------------------------------------------------------------");

        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){
        printf ("=== PROGRAM TOTAL PENUMPANG BUS ===\n\n");
        int shuliang;

        printf ("Masukkan Jumlah Halte = ");
        scanf ("%d",&shuliang);

        int nos[shuliang];
        int i,total = 0;
        for ( i = 1; i <= shuliang; i++)
        {
            printf("Masukkan Jumlah Penumpang di halte ke-%d = ",i);
            scanf ("%d",&nos[i]);
            total += nos[i];
        }
        printf ("\n\nTotal penumpang selama perjalanan : %d orang",total);
       
        printf ("\n---------------------------------------------------------------");

        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){
        printf ("=== PROGRAM RATA-RATA PENGUNJUNG TOKO ===\n\n");

        int gaku;

        printf ("Masukkan jumlah hari berjualan : ");
        scanf ("%d",&gaku); 
        printf ("\n");
        int i, himawari[gaku];
        float gokei = 0;

        for ( i = 1; i <= gaku; i++)
        {
            printf ("Masukkan jumlah pengunjung hari ke-%d = ",i);
            scanf ("%d",&himawari[i]);
            gokei += himawari[i];
        }

        printf ("\nRata-rata pengunjung per-hari = %.2f",gokei/gaku);
        
        
        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 29-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){
        printf ("=== PROGRAM MENGHIRUNG BILANGAN GENAP ===\n\n");

        int i,bilbul;
        printf ("Masukkan jumlah bilangan bulat = ");
        scanf ("%d",&bilbul);

        int apatau[bilbul],jmlhhh = 0;
        for ( i = 1; i <= bilbul; i++)
        {
            printf ("Masukkan bilangan ke-%d = ",i);
            scanf ("%d",&apatau[i]);
            
        }
        
        for ( i = 1; i <= bilbul; i++)
        {
            if (apatau[i] %2 == 0)
            {
                jmlhhh += (apatau[i]/apatau[i]);
            }
        }
        
        printf ("\nJumlah bilangan genap = %d",jmlhhh);
        return 0;
    }
    //Nama      : Muahammad Fuad Hadziq
//NIM       : 2505558
//Tanggal   : 30-10-2025

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <math.h>

    int main(){
        char nama[100][100];
        int jumlah[100];
        int harga_tiket = 35000;
        int stok = 100;
        int total_customer = 0;
        int total_penjualan = 0;
        int tiket_terjual = 0;
        char lanjut, pilihan;

        printf ("=== PROGRAM PEMBELIAN TIKET TEATER MUSIKAL ===\n\n");

        while (stok > 0)
        {
            printf ("Masukkan Nama pembeli= ");
            fgets (nama[total_customer], sizeof(nama[total_customer]), stdin);

            printf ("Masukkan jumlah tiket yang dibeli= ");
            scanf("%d", &jumlah[total_customer]);

            if (jumlah[total_customer] > stok)
            {
                printf ("\nMaaf, stoknya sisa %d \n",stok);
                printf ("Apakah anda tetap pengen membeli sisa tiket yang ada?(Y/N): ");
                scanf("%c",&pilihan);
                if (pilihan == 'Y')
                {
                    jumlah[total_customer] = stok;
                    printf ("\nPembelian berhasil sebanyak %d tiket\n",stok);
                    stok = 0;
                }else
                {
                    printf("\nPembelian dibatalkan\n");
                    continue;
                }
            }else
            {
                stok -= jumlah [total_customer];
                printf ("\nPembelian berhasil untuk %d tiket\n", jumlah[total_customer]);
                printf ("Sisa tiket sekarang= %d \n\n",stok);
            }
            tiket_terjual += jumlah[total_customer];
            total_penjualan += jumlah[total_customer] * harga_tiket;
            total_customer++;

            if (stok == 0)
            {
                printf("\nMaaf, Tiketnya sudah habis\n\n");
                break;
            }
            
            
        }
        printf("\n=== Rekapan Penjualan ==\n\n");
        printf("Sisa teket= %d\n",stok);
        printf("Jumlah Customer= %d",total_customer);
        printf ("Tiket terjual= %d", tiket_terjual);
        printf ("Total Penjualan = Rp.%d", total_penjualan);

        printf("\n\nRincian penjualan:");
        for ( int i = 0; i < total_customer; i++)
        {
            printf("\n%d. %s = %d tiket (Rp.%d)", i+1, nama[i], jumlah[i], jumlah[i]*harga_tiket);
        }
        
        
    return 0;
    }