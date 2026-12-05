#include <stdio.h>
#include <string.h>

#define MAX 100

// Struktur data penggunaan ruang kelas
struct RuangKelas {
    char hari[20];
    char tanggal[20];
    char waktuMulai[10];
    char waktuSelesai[10];
    char ruang[30];
    char mataKuliah[50];
    char pj[50];
    char keterangan[50];
};

// Array untuk menyimpan data
struct RuangKelas data[MAX];

int jumlahData = 0;

// Fungsi menambahkan data
void tambahData() {
    if (jumlahData >= MAX) {
        printf("\nData sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH DATA PENGGUNAAN KELAS ===\n");

    printf("Hari              : ");
    scanf(" %19[^\n]", data[jumlahData].hari);

    printf("Tanggal           : ");
    scanf(" %19[^\n]", data[jumlahData].tanggal);

    printf("Waktu Mulai       : ");
    scanf(" %9s", data[jumlahData].waktuMulai);

    printf("Waktu Selesai     : ");
    scanf(" %9s", data[jumlahData].waktuSelesai);

    printf("Ruang Kelas       : ");
    scanf(" %29[^\n]", data[jumlahData].ruang);

    printf("Mata Kuliah       : ");
    scanf(" %49[^\n]", data[jumlahData].mataKuliah);

    printf("PJ Mata Kuliah    : ");
    scanf(" %49[^\n]", data[jumlahData].pj);

    printf("Keterangan        : ");
    scanf(" %49[^\n]", data[jumlahData].keterangan);

    jumlahData++;

    printf("\nData berhasil ditambahkan!\n");
}

// Fungsi menampilkan data
void tampilData() {
    int i;

    printf("\n=== DAFTAR PENGGUNAAN RUANG KELAS ===\n");

    if (jumlahData == 0) {
        printf("Belum ada data penggunaan kelas.\n");
        return;
    }

    for (i = 0; i < jumlahData; i++) {
        printf("\nData ke-%d\n", i + 1);
        printf("Hari           : %s\n", data[i].hari);
        printf("Tanggal        : %s\n", data[i].tanggal);
        printf("Waktu          : %s - %s\n",
               data[i].waktuMulai,
               data[i].waktuSelesai);
        printf("Ruang Kelas    : %s\n", data[i].ruang);
        printf("Mata Kuliah    : %s\n", data[i].mataKuliah);
        printf("PJ             : %s\n", data[i].pj);
        printf("Keterangan     : %s\n", data[i].keterangan);
        printf("-----------------------------------\n");
    }
}

// Fungsi mencari data berdasarkan ruang kelas
void cariData() {
    char cari[30];
    int i, ditemukan = 0;

    printf("\nMasukkan nama ruang yang dicari: ");
    scanf(" %29[^\n]", cari);

    for (i = 0; i < jumlahData; i++) {
        if (strcmp(data[i].ruang, cari)) {
            printf("\nData ditemukan!\n");
            printf("Hari          : %s\n", data[i].hari);
            printf("Tanggal       : %s\n", data[i].tanggal);
            printf("Waktu         : %s - %s\n",
                   data[i].waktuMulai,
                   data[i].waktuSelesai);
            printf("Ruang         : %s\n", data[i].ruang);
            printf("Mata Kuliah   : %s\n", data[i].mataKuliah);
            printf("PJ            : %s\n", data[i].pj);
            printf("Keterangan    : %s\n", data[i].keterangan);

            ditemukan = 1;
        }
    }

    if (ditemukan == 0) {
        printf("Data tidak ditemukan.\n");
    }
}

// Fungsi menghapus data
void hapusData() {
    int nomor, i;

    tampilData();

    if (jumlahData == 0) {
        return;
    }

    printf("\nMasukkan nomor data yang ingin dihapus: ");
    scanf("%d", &nomor);

    if (nomor < 1 || nomor > jumlahData) {
        printf("Nomor data tidak valid!\n");
        return;
    }

    for (i = nomor - 1; i < jumlahData - 1; i++) {
        data[i] = data[i + 1];
    }

    jumlahData--;

    printf("Data berhasil dihapus!\n");
}

// Program utama
int main() {
    int pilihan;

    do {
        printf("\n====================================\n");
        printf(" SISTEM PENCATATAN RUANG KELAS\n");
        printf("====================================\n");
        printf("1. Tambah Data Penggunaan Kelas\n");
        printf("2. Tampilkan Data Penggunaan Kelas\n");
        printf("3. Cari Data Penggunaan Kelas\n");
        printf("4. Hapus Data Penggunaan Kelas\n");
        printf("5. Keluar\n");
        printf("====================================\n");

        printf("Pilih menu: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                tambahData();
                break;

            case 2:
                tampilData();
                break;

            case 3:
                cariData();
                break;

            case 4:
                hapusData();
                break;

            case 5:
                printf("\nTerima kasih!\n");
                printf("Program selesai.\n");
                break;

            default:
                printf("\nPilihan tidak valid!\n");
        }

    } while (pilihan != 5);

    return 0;
}
