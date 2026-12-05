SISTEM PENCATATAN PENGGUNAAN RUANG PERKULIAHAN MKB
    Nama  : Natasya Atalia Labita (2602830)
    Kelas : MKB 1B

RINGKASAN MASALAH 
1.	Konteks dan Calon Pengguna
Masalah ini terjadi di gedung atau area ruang perkuliahan kampus yang memiliki beberapa ruang kelas atau ruang kuliah bersama. Calon pengguna utama program ini adalah penanggung jawab jadwal kelas yang perlu merekap penggunaan ruang perkuliahan dan dosen yang ingin melihat jadwal penggunaan ruang perkuliahan.

2.	Masalah dan Cara Penanganan Saat Ini
Selama ini, pemakaian ruang perkuliahan sering tidak terdata atau tercatat dengan benar, Akibatnya:
•	Waktu penggunaan ruangan yang bertabrakan antar kelas.
•	Pencarian riwayat pemakaian berdasarkan kode sesi atau nama ruang memakan waktu.
•	Dosen atau penanggung jawab mata kuliah kesulitan melihat sesi dan durasi mata kuliah yang sedang berlangsung di ruangan perkuliahan.

3.	Solusi dan Manfaat Program
Program berbasis terminal dalam bahasa C ini membantu mencatat data pemakaian ruang perkuliahan secara terstruktur dan memberikan pengolahan informasi berupa:
•	Total durasi seluruh sesi pemakaian ruang.
•	Rekap peruntukan penggunaan ruang kelas.
•	Pengurutan sesi berdasarkan waktu.

4.	Batasan Proyek
Agar cakupan tetap realistis dan sesuai ketentuan tugas akhir:
•	Program berjalan secara luring (offline) di terminal untuk satu pengguna tanpa login multi-user.
•	Tidak menangani penjadwalan otomatis bentrok kelas, integrasi SIAKAD/LMS, maupun reservasi real-time.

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