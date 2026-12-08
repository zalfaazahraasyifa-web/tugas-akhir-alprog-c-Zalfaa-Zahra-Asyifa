# Sistem Barang Hilang di Masjid

**Nama lengkap:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Mata kuliah:** Algoritma dan Pemrograman

**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

---

## 1. Ringkasan Masalah

Permasalahan yang ditemukan berdasarkan hasil observasi di lingkungan masjid adalah seringnya terjadi barang mahasiswa atau jamaah yang tertinggal atau hilang setelah selesai beribadah. Selama ini, informasi mengenai barang yang ditemukan umumnya disampaikan melalui pengumuman lisan atau pesan teks di grup komunikasi seperti aplikasi Whastapp. Namun, cara tersebut membuat pendataan kurang terorganisasi karena informasi dapat tertumpuk dan sulit ditemukan kembali. Selain itu, belum tersedia pencatatan yang terstruktur mengenai nama barang, ciri-ciri, lokasi dan tanggal ditemukan, serta status pengambilan barang. Oleh karena itu, diperlukan sebuah program sederhana yang dapat membantu pengurus masjid dalam mendata, mencari, dan memantau barang hilang atau tertinggal agar pengelolaannya menjadi lebih mudah dan teratur.

## 2. Calon Pengguna

- Pengurus LDK Fokussalam atau takmir masjid yang menerima barang temuan.
- Petugas kebersihan atau keamanan masjid yang menemukan barang tertinggal.

## 3. Solusi

Aplikasi ini merupakan program berbasis terminal yang dikembangkan menggunakan **bahasa pemrograman C** untuk membantu proses pendataan dan pengelolaan barang hilang atau tertinggal di lingkungan masjid. Melalui aplikasi ini, pengguna dapat mencatat informasi barang temuan secara terstruktur, mulai dari nama barang, ciri-ciri, lokasi dan tanggal ditemukan, hingga nama pemilik serta status pengambilan barang. Selain itu, pengguna dapat melihat seluruh daftar barang yang telah tersimpan, mengurutkan data berdasarkan nama barang, melakukan pencarian barang tertentu, serta melihat laporan jumlah barang yang belum diambil dan sudah diambil. Program ini dirancang dengan tampilan sederhana melalui terminal sehingga mudah digunakan tanpa memerlukan Graphical User Interface (GUI), koneksi internet, maupun basis data. Dengan adanya aplikasi ini, proses pencatatan dan pengelolaan informasi barang temuan di masjid diharapkan dapat dilakukan dengan lebih terstruktur, praktis, dan efisien.

## 4. Batasan Program

- Data hanya tersimpan selama program berjalan. Setelah program ditutup, data yang ditambahkan hilang, dan yang muncul kembali hanya 5 data contoh.
- Kapasitas maksimal 20 data.
- Pencarian harus memakai nama barang yang persis sama. Huruf besar dan kecil tidak dibedakan, tetapi pencarian sebagian kata (misalnya "dom" untuk "Dompet") tidak didukung.
- Tanggal diketik bebas sebagai teks dan formatnya tidak divalidasi.
- Fitur ubah dan hapus data tidak tersedia.

## 5. Daftar Fitur

| No | Menu | Penjelasan | Fungsi (di `src/main.c`) |
|----|------|------------|--------------------------|
| 1 | Tambah Data Barang | Mencatat nama, ciri-ciri, lokasi, tanggal, pemilik, dan status barang | `tambahBarang()` baris 130 |
| 2 | Tampilkan Data Barang | Menampilkan seluruh barang beserta jumlah totalnya | `tampilBarang()` baris 174 |
| 3 | Laporan Barang | Menghitung total barang, yang belum diambil, dan yang sudah diambil | `laporanBarang()` baris 204 |
| 4 | Urutkan Data Barang | Mengurutkan barang berdasarkan nama (A-Z) | `urutkanBarang()` baris 231 |
| 5 | Cari Data Barang | Mencari barang berdasarkan nama | `cariBarang()` baris 260 |
| 6 | Keluar | Mengakhiri program | `main()` baris 301 |

Menu tampil berulang sampai pengguna memilih keluar.

## 6. Pemetaan Konsep

| Konsep | Penerapan | Lokasi di `src/main.c` |
|--------|-----------|------------------------|
| Array of struct | `struct Barang` berisi `nama`, `ciri`, `lokasi`, `tanggal`, `pemilik`, `status`; disimpan di `data[MAX]` dengan `MAX` = 20 | baris 3, 6, 15 |
| Fungsi buatan sendiri | `isiDataContoh`, `bacaTeks`, `bacaAngka`, `bandingNama`, `tambahBarang`, `tampilBarang`, `laporanBarang`, `urutkanBarang`, `cariBarang` | baris 19 sampai 260 |
| Sorting | Bubble Sort buatan sendiri, kunci pengurutan nama barang | `urutkanBarang()` baris 231 |
| Searching | Linear Search buatan sendiri, kunci pencarian nama barang | `cariBarang()` baris 260 |
| Perbandingan teks | Perbandingan huruf per huruf tanpa membedakan huruf besar dan kecil, dipakai oleh sorting dan searching | `bandingNama()` baris 101 |
| Validasi input | Menolak teks kosong, angka tidak valid, status di luar 1-2, pilihan menu salah, dan kapasitas penuh | `bacaTeks()` baris 47, `bacaAngka()` baris 79, `tambahBarang()`, `main()` |
| Pengolahan data | Rekap jumlah barang berdasarkan status | `laporanBarang()` baris 204 |

**Alasan memilih algoritma.** Bubble Sort dipilih karena mudah dijelaskan dan jumlah data kecil (maksimal 20), jadi kecepatannya tidak menjadi masalah. Linear Search dipilih karena tidak mensyaratkan data terurut lebih dulu, sehingga pencarian bisa dilakukan kapan saja.

Nomor baris di atas mengacu pada versi `src/main.c` saat ini dan dapat bergeser jika kode diubah.

## 7. Lingkungan Pengujian dan Cara Menjalankan

**Lingkungan pengujian:**
- Sistem operasi: Windows
- Compiler: gcc (MinGW), versi [ISI HASIL `gcc --version`]
- Editor: Visual Studio Code

**Perintah kompilasi** (dari folder utama repository):

```
gcc src/main.c -o main
```

**Cara menjalankan:**

- Windows (PowerShell): `.\main`
- Linux / macOS: `./main`

**Data contoh.** Saat dijalankan, program otomatis memuat 5 data contoh (Dompet, Mukena, Kunci Motor, HP Samsung, dan Sandal) agar semua fitur langsung dapat dicoba. Semua data bersifat simulasi dan bukan data orang sungguhan.

## 8. Contoh Penggunaan

Tampilan menu utama:

```
====================================
   SISTEM BARANG HILANG DI MASJID
====================================
1. Tambah Data Barang
2. Tampilkan Data Barang
3. Laporan Barang
4. Urutkan Data Barang
5. Cari Data Barang
6. Keluar
====================================
Pilih menu:
```

Contoh memilih menu 3 (Laporan Barang):

```
===== LAPORAN BARANG =====
Total barang  : 5
Belum diambil : 3
Sudah diambil : 2
```

Contoh memilih menu 5 (Cari Data Barang) dengan kata kunci `dompet`:

```
Masukkan nama barang yang dicari: dompet

===== BARANG DITEMUKAN =====
Nama barang : Dompet
Ciri-ciri   : Kulit warna hitam, ada kartu pelajar
Lokasi      : Teras masjid
Tanggal     : 01-12-2026
Pemilik     : Budi
Status      : Belum diambil
```

## 9. Dokumen Pendukung

- [Usulan masalah](docs/usulan-masalah.md)
- [Rancangan](docs/rancangan.md)
- [Laporan](docs/laporan.md)
- [Pengujian](docs/pengujian.md)
- [Catatan proses](docs/catatan-proses.md)
- [Pernyataan penggunaan AI](docs/penggunaan-ai.md)

## 10. Sumber Pustaka dan Kode yang Digunakan

- Seluruh kode program berada di `src/main.c` dan hanya memakai pustaka standar C (`stdio.h`).
- Algoritma Bubble Sort dan Linear Search mengacu pada materi kuliah Algoritma dan Pemrograman.
- Bantuan AI (Claude) dipakai untuk membantu cara menggunakan MINGW Installer, Git dan GitHub, cara mnyambungkan antara vs.code dengan github Rinciannya ada di [docs/penggunaan-ai.md](docs/penggunaan-ai.md).
- Video Tutorial dari Adrian Fatih MKB 1A, link : https://drive.google.com/drive/folders/1K2y_jTAm_sk1kJEwNhw9GhnzyGBsp_h3?usp=drive_link
- Tutorial YOUTUBE : https://youtu.be/ITi-8Nu-grI?si=I9Bzumb-XpzSKu4S
