# Rancangan
## Sistem Barang Hilang di Masjid

**Nama:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

Dokumen ini menjelaskan rancangan program sebelum dan selama pengkodean: apa yang disimpan, bagaimana pengguna berinteraksi, bagaimana alur program berjalan, dan bagaimana tugas dibagi ke dalam fungsi.

## 1. Tujuan Rancangan

Program harus dapat mencatat barang temuan di masjid, menampilkannya, merekap statusnya, serta mengurutkan dan mencarinya. Rancangan dibuat sederhana supaya mudah dipakai pengurus masjid di terminal dan mudah dijelaskan.

## 2. Rancangan Data

**Penyimpanan.** Data disimpan dalam array of struct global, ditambah satu penghitung.

| Elemen | Tipe | Fungsi |
|--------|------|--------|
| `MAX` | konstanta (20) | Kapasitas maksimal data |
| `data[MAX]` | array of `struct Barang` | Menyimpan semua data barang |
| `jumlah` | `int` (awal 0) | Jumlah data yang sudah terisi |

**Struktur `Barang`.**

| Atribut | Tipe | Ukuran | Alasan dipilih |
|---------|------|--------|----------------|
| `nama` | `char[]` | 50 | Mengenali barang; juga kunci pengurutan dan pencarian |
| `ciri` | `char[]` | 100 | Membantu memastikan barang milik siapa; dibuat lebih panjang karena berupa deskripsi |
| `lokasi` | `char[]` | 50 | Menelusuri asal barang ditemukan |
| `tanggal` | `char[]` | 20 | Mencatat kapan barang ditemukan |
| `pemilik` | `char[]` | 50 | Mencatat nama pemilik |
| `status` | `int` | - | 1 = belum diambil, 2 = sudah diambil; dasar laporan |

**Keputusan rancangan data.**
- `status` memakai angka (bukan teks) agar mudah dihitung pada laporan dan mudah divalidasi.
- `tanggal` disimpan sebagai teks karena tidak ada operasi perhitungan tanggal.
- Memakai array tetap berukuran 20 karena sesuai kebutuhan tugas dan lebih sederhana daripada memori dinamis.

**Data contoh.** Saat program dimulai, 5 data contoh dimuat otomatis dan `jumlah` diatur menjadi 5, sehingga penambahan data berikutnya dimulai dari data ke-6.

| No | Nama | Status |
|----|------|--------|
| 1 | Dompet | Belum diambil |
| 2 | Mukena | Sudah diambil |
| 3 | Kunci Motor | Belum diambil |
| 4 | HP Samsung | Belum diambil |
| 5 | Sandal | Sudah diambil |

Nama sengaja tidak berurutan abjad supaya hasil pengurutan terlihat jelas, dan status dicampur supaya laporan menampilkan angka yang berbeda. Semua data adalah data simulasi.

## 3. Rancangan Menu (Antarmuka)

Antarmuka berbasis teks di terminal dengan menu berulang:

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

Menu tampil kembali setelah setiap fitur selesai, sampai pengguna memilih 6. Setiap isian diberi label yang rata dan jelas (misalnya `Nama barang       :`) agar pengguna tahu apa yang harus diketik.

## 4. Rancangan Alur Program

```mermaid
flowchart TD
    A[Mulai] --> B[Isi 5 data contoh]
    B --> C[Tampilkan menu]
    C --> D[Baca pilihan]
    D --> E{Pilihan}
    E -->|1| F[Tambah barang]
    E -->|2| G[Tampilkan barang]
    E -->|3| H[Laporan]
    E -->|4| I[Urutkan]
    E -->|5| J[Cari]
    E -->|6| K[Selesai]
    E -->|lainnya| L[Pesan pilihan tidak tersedia]
    F --> C
    G --> C
    H --> C
    I --> C
    J --> C
    L --> C
```

## 5. Rancangan Algoritma (Pseudocode)

DEKLARASI:
    array namaBarang
    array namaPemilik
    array keterangan
    integer jumlahData = 5
    integer pilihan
    integer i
    integer ditemukan

DESKRIPSI:

MULAI

    Inisialisasi 5 data barang contoh

    ULANGI
        Tampilkan "MENU UTAMA"
        Tampilkan "1. Tambah Barang"
        Tampilkan "2. Tampilkan Barang"
        Tampilkan "3. Laporan Barang"
        Tampilkan "4. Urutkan Barang"
        Tampilkan "5. Cari Barang"
        Tampilkan "6. Selesai"

        Input pilihan

        JIKA pilihan = 1 MAKA
            Input nama barang
            Input nama pemilik
            Input keterangan
            Simpan data ke dalam array
            jumlahData = jumlahData + 1

        JIKA TIDAK, JIKA pilihan = 2 MAKA
            UNTUK i = 0 SAMPAI jumlahData - 1
                Tampilkan namaBarang[i]
                Tampilkan namaPemilik[i]
                Tampilkan keterangan[i]
            SELESAI UNTUK

        JIKA TIDAK, JIKA pilihan = 3 MAKA
            Hitung jumlah seluruh data
            Tampilkan laporan barang

        JIKA TIDAK, JIKA pilihan = 4 MAKA
            Urutkan data barang berdasarkan nama
            Tampilkan data yang sudah diurutkan

        JIKA TIDAK, JIKA pilihan = 5 MAKA
            Input nama barang yang dicari
            ditemukan = 0

            UNTUK i = 0 SAMPAI jumlahData - 1
                JIKA namaBarang[i] = barang yang dicari MAKA
                    Tampilkan data barang
                    ditemukan = 1
                AKHIR JIKA
            SELESAI UNTUK

            JIKA ditemukan = 0 MAKA
                Tampilkan "Barang tidak ditemukan"
            AKHIR JIKA

        JIKA TIDAK, JIKA pilihan = 6 MAKA
            Tampilkan "Program selesai"

        SELAIN ITU
            Tampilkan "Pilihan tidak tersedia"

    SAMPAI pilihan = 6

SELESAI


## 6. Rancangan Pembagian Fungsi

| Fungsi | Masukan | Keluaran | Tanggung jawab |
|--------|---------|----------|----------------|
| `isiDataContoh()` | - | - | Mengisi 5 data awal dan mengatur `jumlah` |
| `bacaTeks()` | teks tujuan, ukuran, pesan | teks terisi | Membaca teks yang tidak kosong dan tidak melebihi ukuran |
| `bacaAngka()` | pesan | `int` | Membaca angka valid, mengulang jika salah |
| `bandingNama()` | dua teks | -1, 0, atau 1 | Membandingkan dua nama tanpa membedakan huruf besar dan kecil |
| `tambahBarang()` | - | - | Menambah satu data beserta validasinya |
| `tampilBarang()` | - | - | Menampilkan seluruh data |
| `laporanBarang()` | - | - | Merekap jumlah barang menurut status |
| `urutkanBarang()` | - | - | Mengurutkan data menurut nama |
| `cariBarang()` | - | - | Mencari barang menurut nama |
| `main()` | - | `int` | Menampilkan menu berulang dan memanggil fungsi sesuai pilihan |

**Prinsip pembagian.**
- Fungsi pembaca input (`bacaTeks`, `bacaAngka`) dipisahkan dari fitur, sehingga validasi input ditulis satu kali dan dipakai di banyak tempat.
- `bandingNama` dipisahkan karena dipakai bersama oleh pengurutan dan pencarian.
- Satu fitur menu dikerjakan oleh satu fungsi, sehingga `main()` hanya mengatur menu dan mudah dibaca.

## 7. Rancangan Validasi

| Titik masukan | Aturan | Perilaku program |
|---------------|--------|------------------|
| Pilihan menu | Harus angka; di luar 1-6 ditolak | Pesan kesalahan, menu tampil lagi |
| Isian teks (nama, ciri, lokasi, tanggal, pemilik, kata kunci) | Tidak boleh kosong; panjang dibatasi ukuran array | Diminta mengisi ulang; kelebihan karakter dibuang |
| Status | Hanya 1 atau 2 | Diminta mengisi ulang |
| Penambahan data | Ditolak jika sudah 20 data | Pesan penyimpanan penuh |
| Tampilkan, laporan, urutkan, cari | Ditolak jika belum ada data | Pesan data belum ada |

## 8. Batasan Rancangan

- Data tidak disimpan ke file, sehingga hilang saat program ditutup.
- Pencarian hanya mencocokkan nama barang secara persis.
- Tidak ada fitur ubah dan hapus data.
- Tanggal tidak divalidasi formatnya.

Batasan ini dipilih sadar agar rancangan tetap sederhana dan sesuai ruang lingkup tugas. Pengembangan berikutnya dapat berupa penyimpanan ke file, fitur ubah dan hapus, serta pencarian sebagian kata.