#include <stdio.h>
#include <string.h>

#define MAX 100

// struktur data
struct RuangKelas {
    char hari[20];
    char tanggalBulanTahun[20];
    char waktuMulai[10];
    char waktuSelesai[10];
    char ruang[30];
    char mataKuliah[50];
    char pj[50];
    char keterangan[50];
};

// array untuk menyimpan data
struct RuangKelas data[MAX];

int jumlahData = 0;

// fungsi menambahkan data
void tambahData() {
    if (jumlahData >= MAX) {
        printf("\nData sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH DATA PENGGUNAAN RUANG PERKULIAHAN MKB===\n");

    printf("Hari                 : ");
    scanf(" %19[^\n]", data[jumlahData].hari); //%19 untuk membatasi karakter, jadi cuma bisa sampai 19 doang

    printf("Tanggal (DD/MM/YYYY) : ");
    scanf(" %19[^\n]", data[jumlahData].tanggalBulanTahun);

    printf("Waktu Mulai (00.00)  : ");
    scanf(" %9s", data[jumlahData].waktuMulai);

    printf("Waktu Selesai (00.00): ");
    scanf(" %9s", data[jumlahData].waktuSelesai);

    printf("Ruang Kelas (MKB 1, MKB 2, MKB 29/30, MKB GD 3)    : ");
    scanf(" %29[^\n]", data[jumlahData].ruang);

    printf("Mata Kuliah          : ");
    scanf(" %49[^\n]", data[jumlahData].mataKuliah);

    printf("PJ Mata Kuliah       : ");
    scanf(" %49[^\n]", data[jumlahData].pj);

    printf("Keterangan         : ");
    scanf(" %49[^\n]", data[jumlahData].keterangan);

    jumlahData++;

    printf("\nData berhasil ditambahkan!\n");
}

// fungsi untuk menampilkan data
void tampilData() {
    int i;

    printf("\n=== DAFTAR PENGGUNAAN RUANG PERKULIAHAN MKB ===\n");

    if (jumlahData == 0) {
        printf("Belum ada data penggunaan ruangan.\n");
        return;
    }

    for (i = 0; i < jumlahData; i++) {
        printf("\nData ke-%d\n", i + 1);
        printf("Hari           : %s\n", data[i].hari);
        printf("Tanggal        : %s\n", data[i].tanggalBulanTahun);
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

// fungsi mencari data berdasarkan ruang kelas
void cariData() {
    char cari[30];
    int i, ditemukan = 0;

    printf("\nMasukkan nama ruang yang dicari: ");
    scanf(" %29[^\n]", cari);

    for (i = 0; i < jumlahData; i++) {
        if (strcmp(data[i].ruang, cari) == 0) {
            printf("\nData ditemukan!\n");
            printf("Hari          : %s\n", data[i].hari);
            printf("Tanggal       : %s\n", data[i].tanggalBulanTahun);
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


// fungsi sorting berdasarkan tanggal dan waktu
void sortingData() {
    int i, j;
    struct RuangKelas temp;

    if (jumlahData == 0) {
        printf("\nBelum ada data untuk diurutkan!\n");
        return;
    }

    // proses Bubble Sort
    for (i = 0; i < jumlahData - 1; i++) {
        for (j = 0; j < jumlahData - i - 1; j++) {

            // Bandingkan tanggal terlebih dahulu
            int hasil = strcmp(data[j].tanggalBulanTahun,
                               data[j + 1].tanggalBulanTahun);

            // Jika tanggal sama, bandingkan waktu mulai
            if (hasil > 0 ||
                (hasil == 0 &&
                strcmp(data[j].waktuMulai,
                       data[j + 1].waktuMulai) > 0)) {

                // Tukar posisi data
                temp = data[j];
                data[j] = data[j + 1];
                data[j + 1] = temp;
            }
        }
    }

    printf("\nData berhasil diurutkan!\n");

    // Tampilkan hasil sorting
    tampilData();
}

// fungsi untuk menghapus data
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

// program utamanya
int main() {
    int pilihan;

    do {
        printf("\n====================================\n");
        printf("  SISTEM PENCATATAN RUANG PERKULIAHAN MKB\n");
        printf("====================================\n");
        printf("1. Tambah Data Penggunaan Ruang\n");
        printf("2. Tampilkan Data Penggunaan Ruang\n");
        printf("3. Cari Data Penggunaan Ruang\n");
        printf("4. Sorting Data (Tanggal & Waktu)\n");
        printf("5. Hapus Data Penggunaan Ruang\n");
        printf("6. Keluar\n");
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
                sortingData();
                break;
            case 5:
                hapusData();
                break;
            case 6:
                printf("\nProgram selesai.\n");
                break;
            default:
                printf("\nPilihan tidak valid!\n");
        }

    } while (pilihan != 6);

    return 0;
}
