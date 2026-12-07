1. Masalah
    Pencatatan jadwal dan penggunaan ruang perkuliahan secara manual atau terpisah sering kali kurang rapih saat ingin menelusuri pemakaian ruangan tertentu maupun menyusun urutan jadwal berdasarkan tanggal dan waktu. Tanpa pencatatan yang terstruktur, pengguna membutuhkan waktu lebih lama untuk memeriksa riwayat pemakaian suatu ruangan, melihat urutan waktu penggunaan, atau menghapus catatan yang sudah tidak berlaku.

2. Pengguna
    Sasaran utama program ini adalah mahasiswa, penanggung jawab mata kuliah (PJ), atau dosen yang yang ingin melihat ruang perkuliahan yang sedang digunakan pada waktu tertantu.

3. Bukti Konteks
    Di lingkungan perkuliahan, satu ruang kelas dapat digunakan oleh beberapa mata kuliah dengan hari, tanggal, rentang waktu, dan penanggung jawab yang berbeda-beda. Pencatatan yang tidak terorganisir menyulitkan pengecekan data per ruangan serta penyusunan urutan jadwal penggunaan ruang secara runtut.

4. Solusi
    Program Sistem Pencatatan Ruang Perkuliahan MKB berbasis bahasa C dibangun sebagai aplikasi terminal interaktif untuk mengelola data penggunaan ruang perkuliahan secara terstruktur. Pengguna dapat menambah data penggunaan ruangan, menampilkan seluruh daftar data, mencari catatan berdasarkan nama ruang perkuliahan, mengurutkan data berdasarkan tanggal dan waktu mulai, serta menghapus data berdasarkan nomor urut melalui menu yang tersedia.

5. Batasan
    • Penyimpanan masih in-memory: Tidak menggunakan file atau database, sehingga seluruh data terhapus ketika program dihentikan (pilihan 6 atau menutup terminal).

    • Kapasitas statis: Maksimal hanya 100 data (#define MAX 100) karena memakai array statis struct RuangKelas data[MAX].

    • Belum ada validasi bentrok jadwal (konflik ruang & jam): Program belum memeriksa apakah dua entri menggunakan ruang dan tanggalBulanTahun yang sama dengan rentang waktuMulai–waktuSelesai yang saling tumpang tindih.

    • Pencarian terbatas pada satu field (ruang): Belum mendukung pencarian berdasarkan mata kuliah, tanggal, atau penanggung jawab (pj), maupun pencarian sebagian (substring).

    • Pengurutan terbatas pada satu arah dan satu kriteria utama: sortingData() mengurutkan ascending berdasarkan tanggalBulanTahun dan waktuMulai, tanpa opsi descending atau urut berdasarkan nama ruang/mata kuliah.

    • Struktur satu berkas: Seluruh logika berada dalam satu berkas sumber (src/main.c) tanpa pemisahan header (.h) atau modul terpisah.

6. Rencana Data, Searching, dan Sorting
    Struktur data (struct RuangKelas): Menyimpan hari[20], tanggalBulanTahun[20], waktuMulai[10], waktuSelesai[10], ruang[30], mataKuliah[50], pj[50], dan keterangan[50] ke dalam array struct RuangKelas data[MAX] dengan pelacak int jumlahData di src/main.c.

    Searching: Menggunakan metode Linear Search pada fungsi cariData() untuk menelusuri data dari indeks 0 hingga jumlahData - 1 dan mencocokkan input nama ruang dengan data[i].ruang.

    Sorting: Menggunakan metode Bubble Sort pada fungsi sortingData() untuk mengurutkan data berdasarkan tanggalBulanTahun terlebih dahulu, lalu waktuMulai apabila tanggalnya sama, sebelum menampilkan hasilnya.