- PSEUDOCODE
KONSTANTA MAX = 100

STRUKTUR RuangKelas:
    hari              : string[20]
    tanggalBulanTahun : string[20]
    waktuMulai        : string[10]
    waktuSelesai      : string[10]
    ruang             : string[30]
    mataKuliah        : string[50]
    pj                : string[50]
    keterangan        : string[50]

VARIABEL GLOBAL:
    data[0..MAX-1] : array of RuangKelas
    jumlahData     : integer = 0

FUNGSI tambahData():
    JIKA jumlahData >= MAX MAKA
        TAMPILKAN "Data sudah penuh!"
        KEMBALI
    AKHIR JIKA
    BACA hari, tanggalBulanTahun, waktuMulai, waktuSelesai,
         ruang, mataKuliah, pj, keterangan ke data[jumlahData]
    jumlahData <- jumlahData + 1
    TAMPILKAN "Data berhasil ditambahkan!"
AKHIR FUNGSI

FUNGSI tampilData():
    JIKA jumlahData == 0 MAKA
        TAMPILKAN "Belum ada data penggunaan ruang perkuliahan MKB."
        KEMBALI
    AKHIR JIKA
    UNTUK i <- 0 SAMPAI jumlahData - 1 LAKUKAN
        TAMPILKAN data ke-(i + 1) beserta seluruh field-nya
    AKHIR UNTUK
AKHIR FUNGSI

FUNGSI cariData():
    BACA cari (nama ruang)
    ditemukan <- 0
    UNTUK i <- 0 SAMPAI jumlahData - 1 LAKUKAN
        JIKA data[i].ruang == cari MAKA
            TAMPILKAN detail data[i]
            ditemukan <- 1
        AKHIR JIKA
    AKHIR UNTUK
    JIKA ditemukan == 0 MAKA
        TAMPILKAN "Data tidak ditemukan."
    AKHIR JIKA
AKHIR FUNGSI

FUNGSI sortingData():
    JIKA jumlahData == 0 MAKA
        TAMPILKAN "Belum ada data untuk diurutkan!"
        KEMBALI
    AKHIR JIKA
    UNTUK i <- 0 SAMPAI jumlahData - 2 LAKUKAN
        UNTUK j <- 0 SAMPAI jumlahData - i - 2 LAKUKAN
            hasil <- BANDINGKAN_STRING(data[j].tanggalBulanTahun,
                                       data[j + 1].tanggalBulanTahun)
            JIKA hasil > 0 ATAU
               (hasil == 0 DAN BANDINGKAN_STRING(data[j].waktuMulai,
                                                 data[j + 1].waktuMulai) > 0) MAKA
                TUKAR data[j] dengan data[j + 1]
            AKHIR JIKA
        AKHIR UNTUK
    AKHIR UNTUK
    TAMPILKAN "Data berhasil diurutkan!"
    PANGGIL tampilData()
AKHIR FUNGSI

FUNGSI hapusData():
    PANGGIL tampilData()
    JIKA jumlahData == 0 MAKA KEMBALI
    BACA nomor
    JIKA nomor < 1 ATAU nomor > jumlahData MAKA
        TAMPILKAN "Nomor data tidak valid!"
        KEMBALI
    AKHIR JIKA
    UNTUK i <- nomor - 1 SAMPAI jumlahData - 2 LAKUKAN
        data[i] <- data[i + 1]
    AKHIR UNTUK
    jumlahData <- jumlahData - 1
    TAMPILKAN "Data berhasil dihapus!"
AKHIR FUNGSI

PROGRAM UTAMA main():
    ULANGI
        TAMPILKAN menu 1..6 dan BACA pilihan
        PILIH pilihan:
            1: PANGGIL tambahData()
            2: PANGGIL tampilData()
            3: PANGGIL cariData()
            4: PANGGIL sortingData()
            5: PANGGIL hapusData()
            6: TAMPILKAN "Program selesai."
            LAINNYA: TAMPILKAN "Pilihan tidak valid!"
    SELAMA pilihan != 6
AKHIR PROGRAM

- DAFTAR FUNGSI
    tambahData  : Untuk menambahkan data.
    tampilData  : Untuk menampilkan data yang sudah ada.
    cariData    : Untuk mencari data berdasarkan nama ruangan.
    sortingData : Untuk men sorting data berdasarkan tanggal dan waktu penggunaan.
    hapusData   : Untuk menghapus data yang dipilih.

- KODE NON-FINAL
#include <stdio.h>
#include <string.h>

#define MAX 100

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

struct RuangKelas data[MAX];

int jumlahData = 0;

void tambahData() {
    if (jumlahData >= MAX) {
        printf("\nData sudah penuh!\n");
        return;
    }

    printf("\n=== TAMBAH DATA PENGGUNAAN RUANG PERKULIAHAN MKB===\n");

    printf("Hari                 : ");
    scanf(" %[^\n]", data[jumlahData].hari);

    printf("Tanggal (DD/MM/YYYY) : ");
    scanf(" %[^\n]", data[jumlahData].tanggalBulanTahun);

    printf("Waktu Mulai (00.00)  : ");
    scanf(" %s", data[jumlahData].waktuMulai);

    printf("Waktu Selesai (00.00): ");
    scanf(" %s", data[jumlahData].waktuSelesai);

    printf("Ruang Kelas (MKB 1, MKB 2, RUANG 29)    : ");
    scanf(" %[^\n]", data[jumlahData].ruang);

    printf("Mata Kuliah          : ");
    scanf(" %[^\n]", data[jumlahData].mataKuliah);

    printf("PJ Mata Kuliah       : ");
    scanf(" %[^\n]", data[jumlahData].pj);

    printf("Keterangan           : ");
    scanf(" %[^\n]", data[jumlahData].keterangan);

    jumlahData++;

    printf("\nData berhasil ditambahkan!\n");
}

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

void cariData() {
    char cari[30];
    int i, ditemukan = 0;

    printf("\nMasukkan nama ruang yang dicari: ");
    scanf(" %[^\n]", cari);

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

void sortingData() {
    int i, j;
    struct RuangKelas temp;

    if (jumlahData == 0) {
        printf("\nBelum ada data untuk diurutkan!\n");
        return;
    }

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
            case 1: tambahData();
                break;
            case 2:tampilData();
                break;
            case 3:cariData();
                break;
            case 4:sortingData();
                break;
            case 5:hapusData();
                break;
            case 6:printf("\nProgram selesai.\n");
                break;
            default:printf("\nPilihan tidak valid!\n");
        }

    } while (pilihan != 6);

    return 0;
}

- KENDALA DAN UPAYA PERBAIKAN
    - Muncul perulangan tampilan terus menerus tanpa berhenti
    - Solusi : saya menambahkan pembatasan karakter