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