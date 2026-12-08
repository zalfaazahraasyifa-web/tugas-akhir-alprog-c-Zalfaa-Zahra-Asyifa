# laporan
# Laporan Akhir: Sistem Barang Hilang di Masjid

**Nama:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Mata kuliah:** Algoritma dan Pemrograman 
**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

---

## 1. Analisis Masalah

Masjid adalah tempat yang ramai dikunjungi, terutama saat salat berjamaah, kajian, dan hari besar. Dalam keramaian itu, barang jamaah ataupun mahasiswa mudah tertinggal, seperti dompet, mukena, kunci motor, telepon genggam, dan sandal.

Masalah yang muncul:

- Pencatatan barang temuan dilakukan manual atau hanya lewat pengumuman lisan, sehingga datanya tidak rapi dan mudah hilang.
- Pengurus LDK Fokussalam hanya bisa mengumumkan lewat grup besar mahasiswa UPI Kampus Purwakarta, sehingga tidak ada data yang jelas jikalau suatu waktu dibutuhkannya data konkret mengenai daftar daftar barang yang hilang.

Masalah ini penting karena barang yang tertinggal sering bernilai bagi pemiliknya, dan masjid sebagai tempat yang dipercaya perlu mengelolanya dengan tertib.

**Calon pengguna:** pengurus LDK Fokussalam atau pengurus takmir lainnya, dan bisa juga digunakan oleh petugas kebersihan atau keamanan yang menemukan barang tertinggal.

## 2. Bukti Empathize

Metode yang dipakai: observasi  

Berdasarkan hasil observasi yang saya lakukan secara langsung di lingkungan masjid, saya menemukan bahwa permasalahan barang hilang atau tertinggal merupakan salah satu hal yang cukup sering terjadi. Hal ini juga diperkuat dengan informasi yang sering saya dengar maupun baca melalui pesan teks, yang berisi pemberitahuan mengenai barang-barang jamaah yang tertinggal di masjid. Permasalahan ini muncul karena jamaah terkadang lupa membawa kembali barang pribadinya setelah selesai beribadah. Selain itu, pendataan dan penyampaian informasi mengenai barang yang ditemukan masih dilakukan secara sederhana, sehingga informasi tersebut berpotensi tertumpuk atau terlewatkan. Dari pengamatan tersebut, saya melihat adanya kebutuhan akan suatu sistem yang dapat membantu mencatat, menyimpan, dan menampilkan informasi barang hilang maupun barang yang ditemukan di masjid agar lebih mudah diketahui oleh pemiliknya.

Kesimpulan dari temuan di atas: Berdasarkan hasil observasi secara langsung di lingkungan masjid, dapat disimpulkan bahwa permasalahan barang hilang atau tertinggal merupakan kejadian yang cukup sering ditemukan. Informasi mengenai barang-barang tersebut biasanya disampaikan melalui pesan teks atau pemberitahuan sederhana, sehingga pendataannya masih belum terorganisasi dengan baik. Oleh karena itu, diperlukan sebuah program pendataan barang hilang dan ditemukan di masjid yang dapat membantu mencatat informasi barang beserta nama pemiliknya. Dengan adanya program ini, proses pencarian, pendataan, dan penyampaian informasi barang diharapkan menjadi lebih mudah, teratur, dan efisien.

Bukti pendukung : https://drive.google.com/drive/folders/1QTksDvbmGjElhyvLfxoM1CYqT4NqaK8j

## 3. Solusi dan Batasan

**Solusi.** Aplikasi terminal berbahasa C untuk mengelola data barang temuan. Fitur utamanya: tambah data, tampilkan data, laporan jumlah barang berdasarkan status, urutkan berdasarkan nama, dan cari berdasarkan nama. Program juga memuat 5 data contoh agar dapat langsung didemonstrasikan.

**Batasan.**

- Data hanya tersimpan selama program berjalan dan hilang saat program ditutup.
- Kapasitas maksimal 20 data.
- Pencarian memakai nama barang yang persis sama (huruf besar dan kecil tidak dibedakan). Pencarian sebagian kata tidak didukung.
- Tanggal diketik bebas sebagai teks dan formatnya tidak divalidasi.
- Tidak ada fitur ubah dan hapus data.

## 4. Rancangan Data

Data disimpan dalam **array of struct** global `data[MAX]` dengan `MAX` = 20, ditambah variabel `jumlah` yang menghitung data yang terisi.

Struktur `Barang`:

| Atribut | Tipe | Ukuran | Keterangan |
|---------|------|--------|------------|
| `nama` | `char[]` | 50 | Nama barang |
| `ciri` | `char[]` | 100 | Ciri-ciri barang |
| `lokasi` | `char[]` | 50 | Tempat barang ditemukan |
| `tanggal` | `char[]` | 20 | Tanggal ditemukan |
| `pemilik` | `char[]` | 50 | Nama pemilik |
| `status` | `int` | - | 1 = belum diambil, 2 = sudah diambil |

Atribut dipilih agar cukup untuk mengenali barang, menelusuri asalnya, dan menentukan tindak lanjutnya.

## 5. Algoritma Program

Alur utama program:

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

**Pseudocode :** 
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


**Tambah barang.** Jika `jumlah` sudah mencapai `MAX`, tampilkan pesan penuh dan berhenti. Jika belum, baca nama, ciri, lokasi, tanggal, dan pemilik (tidak boleh kosong), lalu baca status sampai bernilai 1 atau 2. Terakhir, tambah `jumlah` satu.

**Laporan.** Telusuri semua data, hitung yang berstatus 1 dan 2, lalu tampilkan total, jumlah belum diambil, dan jumlah sudah diambil.

**Pengurutan (Bubble Sort):**

```
untuk i dari 0 sampai jumlah-2
    untuk j dari 0 sampai jumlah-i-2
        jika nama[j] > nama[j+1]    (dibandingkan dengan bandingNama)
            tukar data[j] dan data[j+1]
```

**Pencarian (Linear Search):**

```
untuk i dari 0 sampai jumlah-1
    jika nama[i] sama dengan kata kunci    (dibandingkan dengan bandingNama)
        tampilkan data[i]
        tandai ketemu
jika tidak ada yang ketemu
    tampilkan "Barang tidak ditemukan"
```

**Perbandingan nama.** Fungsi `bandingNama` membandingkan dua teks huruf demi huruf setelah mengubah huruf besar (A-Z) menjadi kecil. Hasilnya -1 jika teks pertama lebih awal, 0 jika sama, dan 1 jika teks pertama lebih akhir. Fungsi ini dipakai oleh pengurutan dan pencarian.

## 6. Pembagian Fungsi

| Fungsi | Tanggung jawab |
|--------|----------------|
| `isiDataContoh()` | Mengisi 5 data contoh saat program dimulai |
| `bacaTeks()` | Membaca teks, menolak input kosong, dan membuang sisa input yang melebihi ukuran |
| `bacaAngka()` | Membaca angka, menolak input yang bukan angka |
| `bandingNama()` | Membandingkan dua nama tanpa membedakan huruf besar dan kecil |
| `tambahBarang()` | Menambah data barang baru beserta validasinya |
| `tampilBarang()` | Menampilkan seluruh data barang |
| `laporanBarang()` | Menghitung dan menampilkan rekap barang berdasarkan status |
| `urutkanBarang()` | Mengurutkan data berdasarkan nama dengan Bubble Sort |
| `cariBarang()` | Mencari barang berdasarkan nama dengan Linear Search |
| `main()` | Menampilkan menu berulang dan memanggil fungsi sesuai pilihan |

Pembagian ini memisahkan tugas membaca input, membandingkan data, dan memproses fitur. Dengan begitu `bacaTeks`, `bacaAngka`, dan `bandingNama` dapat dipakai ulang oleh banyak fitur.

## 7. Alasan Memilih Algoritma Sorting dan Searching

**Bubble Sort.** Dipilih karena langkahnya sederhana dan mudah dijelaskan: dua data bersebelahan dibandingkan lalu ditukar jika urutannya salah. Kompleksitasnya O(n²), tetapi dengan maksimal 20 data perbedaan waktunya tidak terasa. Kunci pengurutannya nama barang, karena nama adalah atribut yang paling natural untuk menelusuri daftar.

**Linear Search.** Dipilih karena tidak mengharuskan data terurut lebih dulu. Pengguna bisa mencari kapan saja, termasuk sebelum menjalankan menu urutkan. Kompleksitasnya O(n), yang sudah memadai untuk 20 data. Binary Search tidak dipakai karena akan memaksa data diurutkan setiap kali pencarian, sehingga tidak sesuai dengan cara penggunaan program ini.

## 8. Pengujian

Kasus uji beserta hasilnya ada di [pengujian.md](pengujian.md).

## 9. Kesimpulan

Program berhasil memenuhi fitur minimum: tambah, tampilkan, pengolahan data (laporan), pengurutan, pencarian, dan keluar, dengan validasi input di setiap titik masukan. Keterbatasan terbesarnya adalah data belum tersimpan permanen. Pengembangan berikutnya dapat berupa penyimpanan ke file, fitur ubah dan hapus data, serta pencarian sebagian kata.

Berdasarkan proses analisis, perancangan, dan pembuatan program Sistem Barang Hilang di Masjid, dapat disimpulkan bahwa permasalahan barang hilang atau tertinggal di lingkungan masjid membutuhkan pengelolaan data yang lebih teratur agar informasi mengenai barang yang ditemukan dapat tersimpan dan mudah dicari kembali. Melalui observasi yang dilakukan secara langsung, ditemukan bahwa penyampaian informasi barang tertinggal masih banyak dilakukan melalui pengumuman lisan maupun pesan teks, sehingga pendataan barang belum sepenuhnya terorganisasi dengan baik.

Program ini dibuat menggunakan bahasa pemrograman C dengan menerapkan beberapa konsep dasar algoritma dan pemrograman, seperti penggunaan variabel, array of struct, percabangan, perulangan, fungsi, Bubble Sort, dan Linear Search. Setiap konsep tersebut diterapkan untuk mendukung fitur-fitur program, mulai dari menambahkan data barang, menampilkan seluruh data, membuat laporan berdasarkan status barang, mengurutkan data berdasarkan nama, hingga mencari barang tertentu. Selain itu, penggunaan lima data contoh bertujuan agar program dapat langsung dijalankan dan diuji.

Melalui pembuatan program ini, saya dapat memahami bahwa penerapan algoritma dan pemrograman tidak hanya digunakan untuk menyelesaikan persoalan dalam bentuk perhitungan, tetapi juga dapat dimanfaatkan untuk membantu menyelesaikan permasalahan sederhana yang ditemukan dalam kehidupan sehari-hari. Program ini masih memiliki keterbatasan, terutama dalam penyimpanan data yang hanya berlangsung selama program dijalankan dan kapasitas data yang dibatasi maksimal 20 barang. Meskipun demikian, program ini sudah dapat menjadi langkah awal dalam membangun sistem pendataan barang hilang dan ditemukan di masjid yang lebih terstruktur, sehingga proses pencatatan dan pencarian barang dapat dilakukan dengan lebih mudah dan efisien.