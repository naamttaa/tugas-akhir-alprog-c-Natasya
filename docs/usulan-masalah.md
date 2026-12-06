PSEUDOCODE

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

    TAMPILKAN header "TAMBAH DATA PENGGUNAAN KELAS"
    BACA data[jumlahData].hari (maks 19 karakter)
    BACA data[jumlahData].tanggalBulanTahun (maks 19 karakter)
    BACA data[jumlahData].waktuMulai (maks 9 karakter)
    BACA data[jumlahData].waktuSelesai (maks 9 karakter)
    BACA data[jumlahData].ruang (maks 29 karakter)
    BACA data[jumlahData].mataKuliah (maks 49 karakter)
    BACA data[jumlahData].pj (maks 49 karakter)
    BACA data[jumlahData].keterangan (maks 49 karakter)

    jumlahData <- jumlahData + 1
    TAMPILKAN "Data berhasil ditambahkan!"
AKHIR FUNGSI

FUNGSI tampilData():
    TAMPILKAN header "DAFTAR PENGGUNAAN RUANG KELAS"
    JIKA jumlahData == 0 MAKA
        TAMPILKAN "Belum ada data penggunaan kelas."
        KEMBALI
    AKHIR JIKA

    UNTUK i <- 0 SAMPAI jumlahData - 1 LAKUKAN
        TAMPILKAN nomor data (i + 1)
        TAMPILKAN data[i].hari, data[i].tanggalBulanTahun,
                  data[i].waktuMulai, data[i].waktuSelesai,
                  data[i].ruang, data[i].mataKuliah,
                  data[i].pj, data[i].keterangan
    AKHIR UNTUK
AKHIR FUNGSI

FUNGSI cariData():
    VARIABEL cari : string[30], ditemukan : integer = 0
    TAMPILKAN "Masukkan nama ruang yang dicari: "
    BACA cari (maks 29 karakter)

    UNTUK i <- 0 SAMPAI jumlahData - 1 LAKUKAN
        JIKA BANDINGKAN_STRING(data[i].ruang, cari) == 0 MAKA
            TAMPILKAN "Data ditemukan!" beserta detail data[i]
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
                temp         <- data[j]
                data[j]      <- data[j + 1]
                data[j + 1]  <- temp
            AKHIR JIKA
        AKHIR UNTUK
    AKHIR UNTUK

    TAMPILKAN "Data berhasil diurutkan!"
    PANGGIL tampilData()
AKHIR FUNGSI

FUNGSI hapusData():
    PANGGIL tampilData()
    JIKA jumlahData == 0 MAKA
        KEMBALI
    AKHIR JIKA

    TAMPILKAN "Masukkan nomor data yang ingin dihapus: "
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
    VARIABEL pilihan : integer
    ULANGI
        TAMPILKAN menu 1..6
        BACA pilihan
        PILIH pilihan:
            KASUS 1: PANGGIL tambahData()
            KASUS 2: PANGGIL tampilData()
            KASUS 3: PANGGIL cariData()
            KASUS 4: PANGGIL sortingData()
            KASUS 5: PANGGIL hapusData()
            KASUS 6: TAMPILKAN "Program selesai."
            LAINNYA: TAMPILKAN "Pilihan tidak valid!"
        AKHIR PILIH
    SELAMA pilihan != 6
    KEMBALIKAN 0
AKHIR PROGRAM