# Penggunaan-ai

**Nama:** Zalfaa Zahra Asyifa
**Kelas:** MKB 1B
**Mata kuliah:** Algoritma dan Pemrograman 
**Video presentasi:** https://drive.google.com/file/d/1HzxsbSL87kabIc3cVf-HSIPgzRj9GGx3/view?usp=drivesdk

## 1. Alat AI yang Digunakan

- Claude (Anthropic), melalui aplikasi chat.
- Digunakan selama pengerjaan tugas, mulai dari kendala kompilasi, pengunggahan ke GitHub, sampai menganalisis kesalahan pada kode.

## 2. Ringkasan Bantuan AI

| No | Bagian pekerjaan | Bantuan AI | Kontribusi saya sendiri | Cara saya memeriksa |
|----|------------------|------------|-------------------------|---------------------|
| 1 | Kendala kompilasi | Menjelaskan penyebab error: nama file berspasi, `main.exe` masih berjalan, dan peringatan fungsi yang belum dideklarasikan | Menjalankan perintah, mencoba solusi, dan memperbaiki kodenya | Mengompilasi ulang sampai tanpa error |
| 2 | Pengunggahan ke GitHub | Menjelaskan langkah dan perintah Git, serta penyebab error (URL salah posisi, Git belum terpasang, `git add` terlewat, `.gitignore`) | Menjalankan semua perintah di laptop sendiri | Memeriksa isi repository di halaman GitHub |
| 3 | Penjelasan konsep | Menjelaskan perbedaan `fgets` dan `scanf`, serta alasan memilih Bubble Sort dan Linear Search | Supaya lebih memahami yang menurut saya asing | mencoba lagi untuk mencompiler |
| 4 | Cara menulis di markdown yang benar | Merapikan apa yang telah saya buat | Membuat kata katanya sendiri | Membaca ulang |
| 5 | Codingan error | mMenganalisis saya salah disebelah mana | Mencoba dan memahami | Mencoba coding ulang |

## 3. Contoh Permintaan kepada AI

- Menempelkan tangkapan layar error kompilasi dan bertanya penyebabnya.
- Meminta langkah menghubungkan folder proyek ke GitHub.
- Menanyakan perbedaan `fgets` dan `scanf`.
- Meminta untuk merapikan markdown yang telah dibuat selesai
- Membantu masalah ketika terjadi error

## 4. Bagian yang Saya Kerjakan Sendiri

- menulis atau merancang logika program (menu, struct, fungsi, algoritma),
- menjalankan, menguji, dan memperbaiki kesalahan kode,
- melakukan observasi untuk bagian empathize,
- membuat video presentasi dan menjelaskannya dengan kata-kata sendiri.

## 5. Pemeriksaan dan Keterbatasan

- Semua keluaran AI saya jalankan atau periksa kembali, tidak saya pakai begitu saja.
- Hasil AI tidak selalu benar. Contohnya, fungsi dan kode yang diberikan harus diuji sendiri.
- Bagian yang bersifat pengalaman pribadi atau kegiatan lapangan (laporan, observasi dll) saya isi sendiri dari kejadian sebenarnya.
- Saya memahami isi seluruh dokumen dan kode yang dikumpulkan, dan dapat menjelaskannya.

## 6. Percakapan paling berpengaruh
```
zalfa : kan aku mau ngehubungin code nya ke git hub tapi jadinya gini
```
```
cloude ai : Errornya karena URL GitHub-nya kamu ketik langsung di terminal, jadi PowerShell mengira itu nama perintah. Di screenshot kelihatan barisnya jadi https://github.com/... .git git init, padahal git init harus berdiri sendiri. URL repo itu harus dipakai sebagai argumen dari perintah git remote add.

Jalankan satu per satu di folder Tugas Akir Alpro:

powershell
git init
git add .
git commit -m "first commit"
git branch -M main
git remote add origin https://github.com/zalfaazahraasyifa-web/tugas-akhir-alprog-c-Zalfaa-Zahra-Asyifa.git
git push -u origin main

Penjelasan singkat:

git init membuat repo git lokal di foldermu.
git add . dan git commit menyimpan semua file ke riwayat git.
git remote add origin <URL> menghubungkan folder ke repo GitHub. Di sinilah URL-nya dipakai.
git push mengirim kodenya ke GitHub.

Beberapa hal yang mungkin muncul:

git tidak dikenali: Git belum terinstall. Install dari git-scm.com, lalu buka ulang VS Code.
Diminta login saat push: login GitHub lewat jendela browser yang muncul. Kalau minta password, pakai Personal Access Token, bukan password akun.
Error remote origin already exists: jalankan git remote set-url origin <URL> dengan URL yang sama.
Error saat commit soal user.name / user.email: atur dulu dengan
powershell
git config --global user.name "Nama Kamu"
git config --global user.email "emailgithub@kamu.com"

Kalau file .exe hasil compile ikut ter-upload dan kamu tidak mau, tambahkan file .gitignore berisi *.exe sebelum git add ..

Kalau ada error lagi, kirim screenshot-nya ya.
```
```
zalfaa : installnya dmana
```
```
Cloude AI : Git bisa diunduh dari https://git-scm.com/download/win. Klik Click here to download untuk versi 64-bit, lalu jalankan installernya.

Langkah install:

Buka file installer yang sudah diunduh.
Klik Next terus dengan pengaturan bawaan. Itu sudah cukup untuk kebutuhanmu.
Setelah selesai, tutup VS Code sepenuhnya lalu buka lagi. Kalau tidak, terminalnya belum mengenali git.

Cara lain (lebih cepat): buka PowerShell, lalu jalankan:

powershell
winget install --id Git.Git -e

Kalau Application Control masih memblokir, installernya bisa ikut kena, dan perlu dicoba dengan cara lain atau lewat admin.

Untuk mengecek hasilnya, buka terminal baru di VS Code dan ketik:

powershell
git --version

Kalau muncul nomor versi, Git sudah siap dan kamu bisa lanjut ke langkah git init tadi.
```
percakapan ini sangat berpengaruh karena dapat menghubungkan vscode dengan github
## 6. Pernyataan

SSaya menggunakan AI dalam tugas ini. Bantuan yang saya peroleh adalah sebagaimana telah terlampir pada tabel 1 poin 2 ringkasan bantuan AI; bagian yang terpengaruh adalah telah terlampir juga; kontribusi saya adalah telah terlampir pada tabel poin 2 ringkasan bantuan AI; dan cara saya memeriksa hasilnya adalah telah terlampir di tabel 1 poin 2 ringkasan bantuan AI.” 