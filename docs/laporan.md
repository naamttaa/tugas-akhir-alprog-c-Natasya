- Konteks dan pengguna :
    Biasanya masalah sering terjadi di perkuliahan terkait penggunaan ruang perkuliahan. Hal ini sangat sering di alami oleh mahasiswa terutama penanggung jawab mata kuliah. Terkadang juga dosen ingin melihat ruang perkuliahan yang kosong di hari tertentu jika ingin memindahkan jadwal perkuliahan.

- Masalah dan cara saat ini :
    Selama ini terkait penggunaan kelas hanya melalui chat di grup chat khusus PJ Mata Kuliah. Namun sering kali terkendala jika pesan grup terhapus ataupun tenggelam. Mungkin untuk caranya bisa bertanya ke sesama PJ untuk mengetahui apakah suatu ruang perkuliahan akan dipakai pada waktu tertentu.

- Bukti tahap empathize :
    Hal bentroknya penggunaan ruang perkuliahan pernah terjadi pada salah satu teman saya yang menjadi PJ salah satu mata kuliah

- Solusi dan manfaat :
    Dengan adanya program ini, data penggunaan ruang kelas akan menjadi lebih tertata dan dapat di urutkan. Bisa juga mempermudah untuk pencarian data di ruangan tertentu. Sistem ini bekerja seperti membooking suatu ruangan, jadi memasukan data sebelum hari ruangan tsb akan di gunakan. Program ini dapat menghasilkan informasi penggunaan ruangan dengan berurutan.

- Batasan :
    Saya membuat program ini hanya untuk mahasiswa MKB karena opsi ruangan yang saya sediakan hanya ruang perkuliahan MKB, Program ini juga hanya bisa mencari dengan nama ruangan saja.

- Kendala yang saya alami : 
    Pada versi awal fungsi cariData(), kondisi pencocokan strcmp(data[i].ruang, cari) belum mengecek == 0, sehingga hasil pencarian tidak sesuai saat nama ruang sama. Selain itu, pengaturan repositori Git sempat mengalami kendala penempatan .gitignore, pelacakan berkas build/ dan exe, dan penyesuaian remote saat mengunggah progres.

- Upaya perbaikan yang saya lakukan : 
    Kondisi pada cariData() diperbaiki menjadi strcmp(data[i].ruang, cari) == 0, serta penataan .gitignore dan remote Git dirapikan agar berkas proyek terkelola dengan bersih.