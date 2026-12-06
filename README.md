**SISTEM PENCATATAN PENGGUNAAN RUANG PERKULIAHAN MKB
    Nama  : Natasya Atalia Labita (2602830)
    Kelas : MKB 1B**

RINGKASAN MASALAH 
1.	Konteks dan Calon Pengguna
    Masalah ini terjadi di gedung atau area ruang perkuliahan kampus yang memiliki beberapa ruang kelas atau ruang kuliah bersama. Calon pengguna utama program ini adalah penanggung jawab jadwal kelas yang perlu merekap penggunaan ruang perkuliahan dan dosen yang ingin melihat jadwal penggunaan ruang perkuliahan.

2.	Masalah dan Cara Penanganan Saat Ini
    Selama ini, pemakaian ruang perkuliahan sering tidak terdata atau tercatat dengan benar, Akibatnya:
•	Waktu penggunaan ruangan yang bertabrakan antar kelas.
•	Pencarian riwayat pemakaian berdasarkan kode sesi atau nama ruang memakan waktu.
•	Dosen atau penanggung jawab mata kuliah kesulitan melihat sesi dan durasi mata kuliah yang sedang berlangsung di ruangan perkuliahan.

3.	Solusi dan Manfaat Program
    Program berbasis terminal dalam bahasa C ini membantu mencatat data pemakaian ruang perkuliahan secara terstruktur dan memberikan manfaat berupa:
•	Solusi terstruktur untuk pencatatan pemakaian ruang.
•	Penjadwalan terurut berdasarkan waktu.
•	Pemeliharaan data yang ringkas.
•   Antarmuka terminal yang jelas dan terarah.

4.	Batasan Proyek
•   Penyimpanan masih in-memory: Tidak menggunakan file atau database, sehingga seluruh data terhapus ketika program dihentikan (pilihan 6 atau menutup terminal).

•   Kapasitas statis: Maksimal hanya 100 data (#define MAX 100) karena memakai array statis struct RuangKelas data[MAX].

•   Belum ada validasi bentrok jadwal (konflik ruang & jam): Program belum memeriksa apakah dua entri menggunakan ruang dan tanggalBulanTahun yang sama dengan rentang waktuMulai–waktuSelesai yang saling tumpang tindih.

•   Pencarian terbatas pada satu field (ruang): Belum mendukung pencarian berdasarkan mata kuliah, tanggal, atau penanggung jawab (pj), maupun pencarian sebagian (substring).

•   Pengurutan terbatas pada satu arah dan satu kriteria utama: sortingData() mengurutkan ascending berdasarkan tanggalBulanTahun dan waktuMulai, tanpa opsi descending atau urut berdasarkan nama ruang/mata kuliah.

•   Struktur satu berkas: Seluruh logika berada dalam satu berkas sumber (src/main.c) tanpa pemisahan header (.h) atau modul terpisah.

5.	Rencana Data, Sorting, dan Searching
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

6. Link file repo : https://github.com/naamttaa/tugas-akhir-alprog-c-Natasya/tree/main/docs

7. Link video presentasi :

8. Keterbatasan program dan sumber pustaka/kode yang digunakan : hanya bisa mencari dengan nama ruangan
