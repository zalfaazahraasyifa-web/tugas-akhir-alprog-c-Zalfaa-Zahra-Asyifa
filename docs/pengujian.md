# pengujian
# Sistem Barang Hilang di Masjid
**Nama lengkap:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Mata kuliah:** Algoritma dan Pemrograman
**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk


## Lingkungan Pengujian

- Sistem operasi: Windows
- Compiler: gcc (MinGW), versi [ISI HASIL `gcc --version`]
- Perintah kompilasi: `gcc src/main.c -o main`
- Cara menjalankan: `.\main`
- Kondisi awal setiap pengujian: program memuat 5 data contoh (Dompet, Mukena, Kunci Motor, HP Samsung, Sandal), kecuali pada kasus 2.

## Tabel Kasus Uji

| No | Skenario / input | Hasil diharapkan | Hasil aktual | Status | Catatan |
|----|------------------|------------------|--------------|--------|---------|
| 1 | **Alur normal.** Menu 1, isi: Payung, Hitam lipat, Rak sandal, 06-12-2026, Wati, status 1. Lalu menu 3. | Data tersimpan; laporan menjadi total 6, belum diambil 4, sudah diambil 2 | Muncul "Data barang berhasil ditambahkan!". Laporan: total 6, belum diambil 4, sudah diambil 2 | Berhasil | |
| 2 | **Belum ada data.** Jalankan tanpa data contoh, lalu pilih menu 2, 3, 4, dan 5 | Tiap menu menampilkan pesan bahwa data belum ada | Menu 2 dan 3: "Belum ada data barang." Menu 4: "Belum ada data untuk diurutkan." Menu 5: "Belum ada data untuk dicari." | Berhasil | Pengujian dilakukan dengan menonaktifkan sementara pemanggilan `isiDataContoh();` di `main()`. Pemanggilan dikembalikan setelah pengujian. |
| 3 | **Pencarian ditemukan.** Menu 5, kata kunci `dompet` | Data Dompet ditampilkan | Muncul "BARANG DITEMUKAN" dengan nama barang Dompet | Berhasil | |
| 4 | **Pencarian tidak ditemukan.** Menu 5, kata kunci `payung` (pada data awal) | Muncul pesan barang tidak ditemukan | "Barang tidak ditemukan!" | Berhasil | |
| 5 | **Pengurutan dari urutan awal yang belum teratur.** Menu 4 pada 5 data contoh (urutan awal: Dompet, Mukena, Kunci Motor, HP Samsung, Sandal) | Data terurut A-Z berdasarkan nama | Urutan menjadi Dompet, HP Samsung, Kunci Motor, Mukena, Sandal | Berhasil | |
| 6 | **Validasi pilihan menu salah.** Pada menu utama ketik `9` | Muncul pesan pilihan tidak tersedia, menu tampil lagi | "Pilihan menu tidak tersedia!" lalu menu tampil kembali | Berhasil | |
| 7 | **Validasi input kosong.** Menu 1, kosongkan nama barang (langsung Enter), lalu isi data lengkap | Input kosong ditolak dan diminta ulang | "Input tidak boleh kosong!" lalu diminta mengisi ulang; setelah diisi, data berhasil ditambahkan | Berhasil | |
| 8 | **Validasi nilai di luar rentang.** Menu 1, isi status `5`, lalu `1` | Status 5 ditolak dan diminta ulang | "Status hanya boleh 1 atau 2!" lalu diminta ulang; setelah diisi `1`, data berhasil ditambahkan | Berhasil | |
| 9 | **Validasi input bukan angka.** Pada menu utama ketik `abc` | Ditolak dan diminta ulang | "Masukkan angka yang benar!" lalu diminta memilih ulang | Berhasil | |
| 10 | **Validasi kapasitas penuh.** Dari 5 data contoh, tambahkan 15 data (total 20), lalu coba tambah data ke-21 | Data ke-21 ditolak | 15 penambahan berhasil; penambahan berikutnya menampilkan "Penyimpanan barang sudah penuh!" | Berhasil | |
| 11 | **Pencarian tanpa membedakan huruf besar dan kecil.** Menu 5, kata kunci `DOMPET` | Data Dompet tetap ditemukan | "BARANG DITEMUKAN" | Berhasil | |
| 12 | **Pencarian sebagian kata.** Menu 5, kata kunci `dom` | Tidak ditemukan, karena program mencocokkan nama secara persis | "Barang tidak ditemukan!" | Berhasil | Ini batasan yang diketahui, bukan kesalahan. Pencarian sebagian kata dapat menjadi pengembangan berikutnya. |
| 13 | **Laporan pada data awal.** Menu 3 pada 5 data contoh | Total 5, belum diambil 3, sudah diambil 2 | Total 5, belum diambil 3, sudah diambil 2 | Berhasil | |

## Ringkasan

Dari 13 kasus uji, seluruhnya sesuai dengan hasil yang diharapkan. Kasus 12 menunjukkan batasan pencarian yang sudah tercantum di README dan laporan: pencarian hanya cocok jika nama barang persis sama.

Kasus 6 sampai 10 membuktikan proses validasi tersedia untuk pilihan menu, input kosong, input bukan angka, nilai status di luar rentang, dan kapasitas penuh.

## Kegagalan yang Ditemukan
**Fungsi tambahBarang tidak terpanggil**

**Tanggal / tahap:** 05 Desember 2026, tahap pengembangan.

**Pekerjaan:** Menjalankan program dan memilih menu 1 (Tambah Data Barang).

**Kendala:** 
- Fungsi `tambahBarang()` tidak berjalan sama sekali. Setelah menu 1 dipilih, input data barang tidak muncul.

**Dugaan penyebab:** [PILIH SATU, sesuai yang terjadi: pemanggilan `tambahBarang();` belum ditulis di dalam `switch` pada `main()` / pilihan `case 1` salah ditulis / fungsi didefinisikan tetapi tidak pernah dipanggil / lainnya: ...]

**Perubahan:** [apa yang kamu ubah sampai fungsinya terpanggil]

Kode akhir pada `main()`:
    case 1:
        tambahBarang();
        break;

Cuplikan kode sebelum perbaikan tidak tersimpan.

- Error pada parameter fungsi bacaTeks

**Tanggal / tahap:** 05 Desember 2026, tahap pengembangan

**Pekerjaan:** Menulis dan mengompilasi fungsi `bacaTeks()` untuk membaca input teks.

**Kendala:** Kompilasi gagal atau memberi peringatan pada parameter `pesan`. Teks yang dikirim ke fungsi (misalnya "Nama barang : ") adalah string konstan.

**Dugaan penyebab:** Parameter `pesan` awalnya ditulis tanpa `const` ([ubah jika kamu ingat bentuk aslinya]), sehingga tidak cocok dengan string konstan yang dikirim ke fungsi.

**Perubahan:** Parameter diubah menjadi `const char *pesan`.

Kode akhir:
    void bacaTeks(char teks[], int ukuran, const char *pesan) {

Cuplikan kode sebelum perbaikan tidak tersimpan.

- **Error pada fungsi bacaTeks**

**Tanggal / tahap:** 05 Desember 2026, tahap pengembangan

**Pekerjaan:** Menulis dan mengompilasi fungsi `bacaTeks()` untuk membaca input teks.

**Kendala:** Kompilasi gagal atau memberi peringatan pada dua bagian fungsi:
1. Parameter `pesan` awalnya ditulis tanpa `const`, sehingga tidak cocok dengan string konstan yang dikirim ke fungsi (misalnya "Nama barang : ").
2. Baris pembacaan input dengan `fgets(teks, ukuran, stdin)` awalnya ditulis salah:

**Dugaan penyebab:** salah karena awalnya saya tidak memakai fgets, saya memakai scanf dan error, saya mencoba bertanya kepa cloude ai dsn ternyata seharusnya saya memakai fgets, setelah itu saya mencoba memahami apa itu fgets dan dikondisi manakah fgets itu digunakan.

**Perubahan:** Parameter diubah menjadi `const char *pesan`, dan baris `fgets` dibetulkan sampai kompilasi berhasil.

Kode akhir:
    void bacaTeks(char teks[], int ukuran, const char *pesan) {
        ...
        if (fgets(teks, ukuran, stdin) == NULL) {

Cuplikan kode sebelum perbaikan : if (scanf("%s\n", teks) != 1) {