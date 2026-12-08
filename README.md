**SISTEM PENCATATAN PENGGUNAAN RUANG PERKULIAHAN MKB
    Nama  : Natasya Atalia Labita (2602830)
    Kelas : MKB 1B**

**1.	Konteks dan Calon Pengguna**
    Masalah ini terjadi di gedung atau area ruang perkuliahan kampus yang memiliki beberapa ruang kelas atau ruang kuliah bersama. Calon pengguna utama program ini adalah penanggung jawab jadwal kelas yang perlu merekap penggunaan ruang perkuliahan dan dosen yang ingin melihat jadwal penggunaan ruang perkuliahan.

**2.	Masalah dan Cara Penanganan Saat Ini**
    Selama ini, pemakaian ruang perkuliahan sering tidak terdata atau tercatat dengan benar, Akibatnya:
    • Waktu penggunaan ruangan yang bertabrakan antar kelas.
    • Pencarian riwayat pemakaian berdasarkan kode sesi atau nama ruang memakan waktu.
    • Dosen atau penanggung jawab mata kuliah kesulitan melihat sesi dan durasi mata kuliah yang sedang berlangsung di ruangan perkuliahan.

**3.	Solusi dan Manfaat Program**
    Program berbasis terminal dalam bahasa C ini membantu mencatat data pemakaian ruang perkuliahan secara terstruktur dan memberikan manfaat berupa:
    • Solusi terstruktur untuk pencatatan pemakaian ruang.
    • Penjadwalan terurut berdasarkan waktu.
    • Pemeliharaan data yang ringkas.
    • Antarmuka terminal yang jelas dan terarah.

**4.	Rencana Data, Sorting, dan Searching**
    - Struktur Data & Penyimpanan
        - Lokasi berkas: 
            - src/main.c
        - Makro & variabel global:
            - #define MAX 100: batas kapasitas maksimal data ruang kelas.
            - struct RuangKelas data[MAX]: array statis bertipe struct RuangKelas untuk menampung catatan penggunaan ruang kelas di memori selama program berjalan.
            - int jumlahData = 0: penghitung jumlah data aktif saat ini.
        - Struktur struct RuangKelas:
            - hari[20] (char): nama hari penggunaan ruang.
            - tanggalBulanTahun[20] (char): tanggal penggunaan ruang.
            - waktuMulai[10] (char): jam mulai.
            - waktuSelesai[10] (char): jam selesai.
            - ruang[30] (char): nama/kode ruang kelas.
            - mataKuliah[50] (char): nama mata kuliah.
            - pj[50] (char): penanggung jawab mata kuliah.
            - keterangan[50] (char): catatan tambahan.
    - Daftar Fungsi & Lokasinya
        Semua fungsi berada di dalam satu berkas src/main.c:
        - void tambahData Meminta input field RuangKelas dari pengguna dan menyimpannya ke data[jumlahData], lalu menambah jumlahData.
        - void tampilData Menampilkan seluruh isi array data[0..jumlahData-1] atau pesan kosong jika jumlahData == 0.
        - void cariData Mencari dan menampilkan data berdasarkan kecocokan persis nama ruang (strcmp(...) == 0).
        - void sortingData Mengurutkan array data berdasarkan tanggalBulanTahun lalu waktuMulai menggunakan Bubble Sort, kemudian memanggil tampilData().
        - void hapusData Menampilkan data, menghapus elemen sesuai nomor pilihan dengan menggeser array ke kiri, lalu mengurangi jumlahData.
        - int main Menampilkan menu 1–6 pada loop do-while dan menjalankan fungsi sesuai pilihan pengguna.
    - Searching (Pencarian)
        - Lokasi: Fungsi cariData() di src/main.c.
        - Metode: Linear Search (menelusuri indeks 0 sampai jumlahData - 1 satu per satu) dengan membandingkan data[i].ruang terhadap cari menggunakan strcmp(data[i].ruang, cari) == 0 (kondisi perbandingan kesamaan string kini sudah tepat).

    - Sorting (Pengurutan)
        - Lokasi: Fungsi sortingData() di src/main.c (dipanggil dari menu pilihan 4 di main()).
        - Metode: Bubble Sort ascending (menaik) berdasarkan urutan string tanggalBulanTahun terlebih dahulu, dan jika tanggalnya sama (hasil == 0), dilanjutkan membandingkan waktuMulai (strcmp(...) > 0).
        - Catatan format tanggal & waktu: 
        Karena tanggalBulanTahun dan waktuMulai bertipe string (char[]) dan diurutkan dengan strcmp(), urutan karakter akan mengikuti urutan ASCII/alfabet. Jika format tanggal ditulis DD-MM-YYYY (misalnya 01-12-2026 vs 02-11-2026), urutan abjad akan membandingkan karakter pertama (01 vs 02), bukan urutan kalender penuh; format YYYY-MM-DD dan jam HH:MM (dua digit, contoh 08:00 dan 13:30) paling aman agar urutan teks selaras dengan urutan waktu.

**5. Compiler**
    Sistem Operasi: Windows 11 (64-bit)
    Compiler: GCC (MinGW-w64 / TDM-GCC)
    Code Editor / IDE: Visual Studio Code

**6. Perintah compile**
    Buka terminal pada file utama proyek, jalankan perintah berikut :
    cd 'c:\Users\ThinkPad\Desktop\SEMESTER 1\ALPRO\tugas-akhir-alprog-c-natasya\src\output'

**7. Cara Menjalankan**
    Setelah compile berhasil, jalankan perintah berikut untuk menjalankan program :
    & .\'main.exe'

**8. Contoh penggunaan :**
    Pilih menu: 1
    === TAMBAH DATA PENGGUNAAN RUANG PERKULIAHAN MKB===
    Hari                 : kamis
    Tanggal (DD/MM/YYYY) : 10/12/2026
    Waktu Mulai (00.00)  : 10.20
    Waktu Selesai (00.00): 12.00
    Ruang Kelas (MKB 1, MKB 2, RUANG 29)    : RUANG 29
    Mata Kuliah          : PAI
    PJ Mata Kuliah     : Nayaka MKB 1B
    Keterangan            : -
    Data berhasil ditambahkan!

    Pilih menu: 1
    === TAMBAH DATA PENGGUNAAN RUANG PERKULIAHAN MKB===
    Hari                 : kamis
    Tanggal (DD/MM/YYYY) : 10/12/2026
    Waktu Mulai (00.00)  : 13.00
    Waktu Selesai (00.00): 14.40
    Ruang Kelas (MKB 1, MKB 2, RUANG 29)    : MKB 2
    Mata Kuliah          : PKN
    PJ Mata Kuliah      : Candra MKB 1B
    Keterangan            : -
    Data berhasil ditambahkan!
    
    Pilih menu: 2
    === DAFTAR PENGGUNAAN RUANG PERKULIAHAN MKB === 
    Data ke-1 
    Hari           : kamis 
    Tanggal        : 10/12/2026 
    Waktu          : 10.20 - 12.00 
    Ruang Kelas    : RUANG 29 
    Mata Kuliah    : PAI 
    PJ             : Nayaka MKB 1B 
    Keterangan     : - 
    Data ke-2 
    Hari           : kamis 
    Tanggal        : 10/12/2026 
    Waktu          : 13.00 - 14.40 
    Ruang Kelas    : MKB 2 
    Mata Kuliah    : PKN 
    PJ             : Candra MKB 1B 
    Keterangan     : - 

    Pilih menu: 3
    Masukkan nama ruang yang dicari: RUANG 29
    Data ditemukan!
    Hari          : kamis
    Tanggal       : 10/12/2026
    Waktu         : 10.20 - 12.00
    Ruang         : RUANG 29
    Mata Kuliah   : PAI
    PJ            : Nayaka MKB 1B
    Keterangan    : -

    Pilih menu: 4
    Data berhasil diurutkan!
    Data ke-1
    Hari           : kamis 
    Tanggal        : 10/12/2026 
    Waktu          : 10.20 - 12.00 
    Ruang Kelas    : RUANG 29 
    Mata Kuliah    : PAI 
    PJ             : Nayaka MKB 1B 
    Keterangan     : - 
    Data ke-2 
    Hari           : kamis 
    Tanggal        : 10/12/2026 
    Waktu          : 13.00 - 14.40 
    Ruang Kelas    : MKB 2 
    Mata Kuliah    : PKN 
    PJ             : Candra MKB 1B 
    Keterangan     : - 

    Pilih menu: 5
    Masukkan nomor data yang ingin dihapus: 2
    Data berhasil dihapus!

**9. Link **
    File repo : https://github.com/naamttaa/tugas-akhir-alprog-c-Natasya/tree/main/docs
    Video presentasi : https://youtu.be/AUyG--s3SOQ

**10. Keterbatasan program :**
    • Penyimpanan masih in-memory: Tidak menggunakan file atau database, sehingga seluruh data terhapus ketika program dihentikan (pilihan 6 atau menutup terminal).
    • Kapasitas statis: Maksimal hanya 100 data (#define MAX 100) karena memakai array statis struct RuangKelas data[MAX].
    • Belum ada validasi bentrok jadwal (konflik ruang & jam): Program belum memeriksa apakah dua entri menggunakan ruang dan tanggalBulanTahun yang sama dengan rentang waktuMulai–waktuSelesai yang saling tumpang tindih.

**11. Sumber pustaka/kode yang digunakan :**
    <stdio.h> (Pustaka standar bahasa C untuk operasi input dan output).
    <strng.h> (Pustaka standar bahasa C yang berisi fungsi-fungsi untuk mengolah dan memanipulasi string (rangkaian karakter berakhiran karakter null '\0'), serta beberapa fungsi manipulasi blok memori).
