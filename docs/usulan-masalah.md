# usulan-masalah

## Sistem Barang Hilang di Masjid

**Nama:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

## Masalah

Di masjid sering ada barang jamaah yang tertinggal (dompet, mukena, kunci motor, telepon genggam, sandal). Barang temuan biasanya hanya diumumkan lisan atau dicatat seadanya, sehingga datanya mudah hilang, barang sulit dicari kembali, dan pengurus tidak tahu berapa barang yang belum diambil pemiliknya.

## Pengguna

Pengurus LDK Fokussalam atau takmir masjid yang menerima barang temuan, dan petugas kebersihan atau keamanan yang menemukannya.

## Bukti Konteks

Metode yang dipakai: observasi  

Berdasarkan hasil observasi yang saya lakukan secara langsung di lingkungan masjid, saya menemukan bahwa permasalahan barang hilang atau tertinggal merupakan salah satu hal yang cukup sering terjadi. Hal ini juga diperkuat dengan informasi yang sering saya dengar maupun baca melalui pesan teks, yang berisi pemberitahuan mengenai barang-barang jamaah yang tertinggal di masjid. Permasalahan ini muncul karena jamaah terkadang lupa membawa kembali barang pribadinya setelah selesai beribadah. Selain itu, pendataan dan penyampaian informasi mengenai barang yang ditemukan masih dilakukan secara sederhana, sehingga informasi tersebut berpotensi tertumpuk atau terlewatkan. Dari pengamatan tersebut, saya melihat adanya kebutuhan akan suatu sistem yang dapat membantu mencatat, menyimpan, dan menampilkan informasi barang hilang maupun barang yang ditemukan di masjid agar lebih mudah diketahui oleh pemiliknya.

Kesimpulan dari temuan di atas: Berdasarkan hasil observasi secara langsung di lingkungan masjid, dapat disimpulkan bahwa permasalahan barang hilang atau tertinggal merupakan kejadian yang cukup sering ditemukan. Informasi mengenai barang-barang tersebut biasanya disampaikan melalui pesan teks atau pemberitahuan sederhana, sehingga pendataannya masih belum terorganisasi dengan baik. Oleh karena itu, diperlukan sebuah program pendataan barang hilang dan ditemukan di masjid yang dapat membantu mencatat informasi barang beserta nama pemiliknya. Dengan adanya program ini, proses pencarian, pendataan, dan penyampaian informasi barang diharapkan menjadi lebih mudah, teratur, dan efisien.

Bukti pendukung : https://drive.google.com/drive/folders/1QTksDvbmGjElhyvLfxoM1CYqT4NqaK8j

## Solusi

Aplikasi terminal berbahasa C untuk mencatat barang temuan (nama, ciri-ciri, lokasi, tanggal, pemilik, status), menampilkan daftarnya, membuat laporan jumlah barang yang belum dan sudah diambil, mengurutkan, dan mencari barang. Program berjalan tanpa GUI, internet, maupun basis data.

## Batasan

Kapasitas 20 data. Data hanya tersimpan selama program berjalan. Pencarian memakai nama yang persis sama. Fitur ubah dan hapus data tidak termasuk.

## Rencana Data

Array of struct `Barang` berukuran 20 (`data[20]`) dengan penghitung `jumlah`.

| Atribut | Tipe | Keterangan |
|---------|------|------------|
| `nama` | teks (50) | Nama barang, juga kunci sorting dan searching |
| `ciri` | teks (100) | Ciri-ciri barang |
| `lokasi` | teks (50) | Tempat ditemukan |
| `tanggal` | teks (20) | Tanggal ditemukan |
| `pemilik` | teks (50) | Nama pemilik |
| `status` | angka | 1 = belum diambil, 2 = sudah diambil |

Program menyediakan 5 data contoh (data simulasi) untuk demonstrasi.

## Sorting

Bubble Sort buatan sendiri, mengurutkan data berdasarkan nama barang (A-Z, tanpa membedakan huruf besar dan kecil). Dipilih karena langkahnya sederhana dan mudah dijelaskan, serta jumlah datanya kecil (maksimal 20).

Inti algoritma: dua data bersebelahan dibandingkan, lalu ditukar jika urutannya salah.

```c
for (i = 0; i < jumlah - 1; i++) {
    for (j = 0; j < jumlah - i - 1; j++) {
        if (bandingNama(data[j].nama, data[j + 1].nama) > 0) {
            sementara = data[j];
            data[j] = data[j + 1];
            data[j + 1] = sementara;
        }
    }
}
```

## Searching

Linear Search buatan sendiri, mencari barang berdasarkan nama. Dipilih karena tidak mensyaratkan data terurut lebih dulu, sehingga pencarian bisa dilakukan kapan saja.

Inti algoritma: data diperiksa satu per satu dari awal sampai akhir.

```c
for (i = 0; i < jumlah; i++) {
    if (bandingNama(data[i].nama, cari) == 0) {
        /* tampilkan data[i] */
        ketemu = 1;
    }
}
```