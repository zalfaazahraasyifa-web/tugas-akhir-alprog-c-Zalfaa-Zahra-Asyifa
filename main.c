#include <stdio.h>

#define MAX 20

// Struktur data barang
struct Barang {
    char nama[50];
    char ciri[100];
    char lokasi[50];
    char tanggal[20];
    char pemilik[50];
    int status;
};

struct Barang data[MAX];
int jumlah = 0;

// Mengisi 5 data contoh untuk demonstrasi
void isiDataContoh() {
    struct Barang contoh[5] = {
        {"Dompet", "Kulit warna hitam, ada kartu pelajar",
         "Selasar masjid", "01-12-2026", "Budi", 1},

        {"Mukena", "Warna putih, ada renda di tepi",
         "Lantai 2 masjid", "02-12-2026", "Siti", 2},

        {"Kunci Motor", "Gantungan kunci bentuk bola",
         "Area parkir", "03-12-2026", "Andi", 1},

        {"HP Samsung", "Casing biru, layar retak di pojok",
         "Saf pertama", "04-12-2026", "Rina", 1},

        {"Sandal", "Merek Swallow warna hijau",
         "Selasar", "05-12-2026", "Dedi", 2}
    };

    int i;

    for (i = 0; i < 5; i++) {
        data[i] = contoh[i];
    }

    jumlah = 5;
}

// Fungsi input teks
void bacaTeks(char teks[], int ukuran, const char *pesan) {
    int i;
    int c;

    do {
        printf("%s", pesan);

        if (fgets(teks, ukuran, stdin) == NULL) {
            teks[0] = '\0';
            continue;
        }

        i = 0;

        while (teks[i] != '\0' && teks[i] != '\n') {
            i++;
        }

        if (teks[i] == '\n') {
            teks[i] = '\0';
        } else {
            while ((c = getchar()) != '\n' && c != EOF);
        }

        if (teks[0] == '\0') {
            printf("Input tidak boleh kosong!\n");
        }

    } while (teks[0] == '\0');
}

// Fungsi input angka
int bacaAngka(const char *pesan) {
    char baris[100];
    int angka;
    char sisa;

    while (1) {
        printf("%s", pesan);

        if (fgets(baris, sizeof(baris), stdin) == NULL) {
            printf("Input tidak valid!\n");
            continue;
        }

        if (sscanf(baris, "%d %c", &angka, &sisa) == 1) {
            return angka;
        }

        printf("Masukkan angka yang benar!\n");
    }
}

// Fungsi membandingkan nama barang
int bandingNama(const char a[], const char b[]) {
    int i = 0;
    char x, y;

    while (a[i] != '\0' && b[i] != '\0') {
        x = a[i];
        y = b[i];

        if (x >= 'A' && x <= 'Z') {
            x = x + 32;
        }

        if (y >= 'A' && y <= 'Z') {
            y = y + 32;
        }

        if (x < y) return -1;
        if (x > y) return 1;

        i++;
    }

    if (a[i] == '\0' && b[i] == '\0') return 0;
    if (a[i] == '\0') return -1;

    return 1;
}

// 1. Menambahkan data barang
void tambahBarang() {

    if (jumlah >= MAX) {
        printf("\nPenyimpanan barang sudah penuh!\n");
        return;
    }

    printf("\n===== INPUT DATA BARANG =====\n");

    bacaTeks(data[jumlah].nama, 50,
             "Nama barang       : ");

    bacaTeks(data[jumlah].ciri, 100,
             "Ciri-ciri barang  : ");

    bacaTeks(data[jumlah].lokasi, 50,
             "Lokasi ditemukan  : ");

    bacaTeks(data[jumlah].tanggal, 20,
             "Tanggal ditemukan : ");

    bacaTeks(data[jumlah].pemilik, 50,
             "Nama pemilik      : ");

    do {
        data[jumlah].status = bacaAngka(
            "Status (1=Belum diambil, 2=Sudah diambil): "
        );

        if (data[jumlah].status < 1 ||
            data[jumlah].status > 2) {

            printf("Status hanya boleh 1 atau 2!\n");
        }

    } while (data[jumlah].status < 1 ||
             data[jumlah].status > 2);

    jumlah++;

    printf("\nData barang berhasil ditambahkan!\n");
}

// 2. Menampilkan seluruh data barang
void tampilBarang() {
    int i;

    printf("\n===== DAFTAR BARANG =====\n");

    if (jumlah == 0) {
        printf("Belum ada data barang.\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {

        printf("\nBarang ke-%d\n", i + 1);
        printf("Nama barang : %s\n", data[i].nama);
        printf("Ciri-ciri   : %s\n", data[i].ciri);
        printf("Lokasi      : %s\n", data[i].lokasi);
        printf("Tanggal     : %s\n", data[i].tanggal);
        printf("Pemilik     : %s\n", data[i].pemilik);

        if (data[i].status == 1) {
            printf("Status      : Belum diambil\n");
        } else {
            printf("Status      : Sudah diambil\n");
        }
    }

    printf("\nJumlah seluruh barang: %d\n", jumlah);
}

// 3. Laporan jumlah barang
void laporanBarang() {
    int i;
    int belum = 0;
    int sudah = 0;

    printf("\n===== LAPORAN BARANG =====\n");

    if (jumlah == 0) {
        printf("Belum ada data barang.\n");
        return;
    }

    for (i = 0; i < jumlah; i++) {

        if (data[i].status == 1) {
            belum++;
        } else {
            sudah++;
        }
    }

    printf("Total barang  : %d\n", jumlah);
    printf("Belum diambil : %d\n", belum);
    printf("Sudah diambil : %d\n", sudah);
}

// 4. Mengurutkan data (Bubble Sort)
void urutkanBarang() {
    int i, j;
    struct Barang sementara;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk diurutkan.\n");
        return;
    }

    for (i = 0; i < jumlah - 1; i++) {

        for (j = 0; j < jumlah - i - 1; j++) {

            if (bandingNama(data[j].nama,
                            data[j + 1].nama) > 0) {

                sementara = data[j];
                data[j] = data[j + 1];
                data[j + 1] = sementara;
            }
        }
    }

    printf("\nData berhasil diurutkan berdasarkan nama!\n");

    tampilBarang();
}

// 5. Mencari data (Linear Search)
void cariBarang() {
    char cari[50];
    int i;
    int ketemu = 0;

    if (jumlah == 0) {
        printf("\nBelum ada data untuk dicari.\n");
        return;
    }

    bacaTeks(cari, 50,
             "\nMasukkan nama barang yang dicari: ");

    for (i = 0; i < jumlah; i++) {

        if (bandingNama(data[i].nama, cari) == 0) {

            printf("\n===== BARANG DITEMUKAN =====\n");

            printf("Nama barang : %s\n", data[i].nama);
            printf("Ciri-ciri   : %s\n", data[i].ciri);
            printf("Lokasi      : %s\n", data[i].lokasi);
            printf("Tanggal     : %s\n", data[i].tanggal);
            printf("Pemilik     : %s\n", data[i].pemilik);

            if (data[i].status == 1) {
                printf("Status      : Belum diambil\n");
            } else {
                printf("Status      : Sudah diambil\n");
            }

            ketemu = 1;
        }
    }

    if (ketemu == 0) {
        printf("\nBarang tidak ditemukan!\n");
    }
}

// Program utama
int main() {
    int pilihan;

    isiDataContoh();

    do {
        printf("\n====================================\n");
        printf("   SISTEM BARANG HILANG DI MASJID\n");
        printf("====================================\n");

        printf("1. Tambah Data Barang\n");
        printf("2. Tampilkan Data Barang\n");
        printf("3. Laporan Barang\n");
        printf("4. Urutkan Data Barang\n");
        printf("5. Cari Data Barang\n");
        printf("6. Keluar\n");

        printf("====================================\n");

        pilihan = bacaAngka("Pilih menu: ");

        switch (pilihan) {

            case 1:
                tambahBarang();
                break;

            case 2:
                tampilBarang();
                break;

            case 3:
                laporanBarang();
                break;

            case 4:
                urutkanBarang();
                break;

            case 5:
                cariBarang();
                break;

            case 6:
                printf("\nTerima kasih telah menggunakan program!\n");
                break;

            default:
                printf("\nPilihan menu tidak tersedia!\n");
        }

    } while (pilihan != 6);

    return 0;
}