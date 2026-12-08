# catatan-proses
**Nama lengkap:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Mata kuliah:** Algoritma dan Pemrograman

**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

## Tahap 1 : Menyesuaikan dan menyusun kerangka dengan tema

**Tanggal / tahap:** 3 Desember 2026, Tahap penyusunan 

**Pekerjaan:** Membuat flowchart dan pseudocode.

**Kendala atau keputusan:** Masih belum ada kendala di tahap ini.

**Perubahan:** -
## Tahap 2 : Membuat codingan dan membenarkan vscode supaya bisa di compiler

**Tanggal / tahap:** 3 Desember 2026, Tahap penyusunan 

**Pekerjaan:** Menyelesaikan masalah compiler erorr

**Kendala atau keputusan:** tidak bisa di compiler programnya, jadi mencoba tutorial di youtube https://youtu.be/9563Y0kxxzM?si=uGwxqXWXXLsNNlus 
**Perubahan:** Mengunduh MinGW Installer sehingga yang awalnya error menjadi bisa di compiler.

## Tahap 3 : Menyiapkan lingkungan kompilasi

**Tanggal / tahap:** 6 Desember 2026, tahap awal pengerjaan

**Pekerjaan:** Mencoba mengompilasi program dengan `g++` di terminal VS Code.

**Kendala:** Muncul beberapa error `No such file or directory`, satu untuk tiap kata di nama file, lalu `no input files`.

**Penyebab:** Nama file mengandung spasi ("Barang Hilang di Masjid.cpp"), sehingga terminal membacanya sebagai beberapa file terpisah.

**Perubahan:** Nama file diganti tanpa spasi, lalu diganti lagi menjadi main.c

Sebelum:
```
g++ Barang Hilang di Masjid.cpp
```
Sesudah:
```
g++ BarangHilangDiMasjid.cpp -o BarangHilangDiMasjid
```
```
g++ main.c -o main
```
## Tahap 4 : Menyesuaikan program dengan syarat tugas

**Tanggal / tahap:** [tanggal], tahap penyesuaian terhadap ketentuan

**Pekerjaan:** Mencocokkan program dengan daftar syarat tugas.

**Kendala atau keputusan:** Pertama, syarat meminta minimal 5 data contoh untuk demonstrasi, sedangkan program mulai dengan data kosong. Kedua, syarat meminta bahasa C, sedangkan file masih berekstensi `.cpp`, padahal isinya sudah murni C (memakai `stdio.h`, `printf`, dan `fgets`). 

**Perubahan:** Ditambahkan fungsi `isiDataContoh()` yang dipanggil sekali di awal `main()`. Ekstensi file diganti menjadi `.c` dan kompilasi memakai `gcc`.

Sebelum:
```c
int main() {
    int pilihan;

    do {
```
Sesudah:
```c
int main() {
    int pilihan;

    isiDataContoh();

    do {
```

## Tahap 5: Mengunggah proyek ke GitHub

**Tanggal / tahap:** [tanggal], tahap pengumpulan

**Pekerjaan:** Menghubungkan folder proyek ke repository GitHub.

**Kendala:** Beberapa masalah muncul berturut-turut:
- URL repository terketik langsung di terminal sebelum `git init`, sehingga muncul `CommandNotFoundException`.
- Perintah `git` tidak dikenali karena Git belum terpasang.
- `git commit` dijalankan tanpa `git add .`, sehingga muncul `nothing added to commit`.
- File `.exe` hasil kompilasi ikut terunggah, padahal ketentuan melarang mengunggah file executable.

**Perubahan:** Git dipasang dan terminal dibuka ulang. URL dipakai hanya di dalam `git remote add origin`. Urutan perintah diperbaiki menjadi `git add .`, `git commit`, `git push`. File `.gitignore` dibuat untuk mengabaikan `*.exe` dan `.vscode/`.

## Tahap 6: Merapikan struktur repository sesuai ketentuan

**Tanggal / tahap:** 7 Desember 2026, tahap akhir

**Pekerjaan:** Menyesuaikan susunan folder dengan struktur yang diminta.

**Keputusan:** File kode dipindahkan ke `src/main.c`, dokumentasi dikumpulkan di `docs/`, dan `main.c` lama di luar folder `src` dihapus supaya tidak ada dua versi.

**Perubahan:** Susunan repository menjadi `README.md`, `src/main.c`, `docs/` (enam file dokumentasi), dan `.gitignore`.

## Tahap 7: Memperbaiki error saat mengubah kode

**Tanggal / tahap:** 7 Desember 2026, tahap pengujian

**Pekerjaan:** Mengubah isi data contoh di dalam kode.

**Kendala:** Setelah fungsi `isiDataContoh()` terhapus tetapi pemanggilannya di `main()` masih ada, kompilasi memberi peringatan:
```
warning: implicit declaration of function 'isiDataContoh'
```
Pada percobaan berikutnya muncul juga:
```
cannot open output file main.exe: Permission denied
```

**Penyebab:** Program memanggil fungsi yang sudah tidak ada. Error `Permission denied` terjadi karena `main.exe` masih berjalan dari percobaan sebelumnya, sehingga tidak bisa ditimpa.

**Perubahan:** Fungsi `isiDataContoh()` dikembalikan, dan program yang masih berjalan ditutup sebelum kompilasi ulang. Pelajaran: setiap kali menghapus fungsi, pemanggilannya juga harus dicek.

## Tahap 8 : Membuat video maks 3 menit

**Tanggal / tahap:** 8 Desember 2026, Tahap akhir 

**Pekerjaan:** Menjelaskan program yang telah dibuat.

**Kendala atau keputusan:** Tidak ada kendala dalam pembuatan video ini.

**Perubahan:** Tidak ada perubahan yang dilakukan.