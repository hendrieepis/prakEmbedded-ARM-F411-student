# prakEmbedded-ARM-F411



## Connection

![Connection](./assets/connection.png)

# wiring

![wiring](./assets/wiring.jpeg)



# Monitoring Serial via USB OTG (CDC/DFU Switching)

Pada board STM32 dengan USB OTG, port USB digunakan untuk dua fungsi:
1. USB DFU (Device Firmware Upgrade) → digunakan saat download firmware dengan STM32CubeProgrammer.
2. USB CDC (Virtual COM Port) → digunakan untuk komunikasi serial (misalnya `printf("Hello World")`).

Saat masuk mode DFU, port COM akan hilang dan digantikan oleh device DFU. Setelah selesai flashing, device kembali ke mode CDC → COM port muncul lagi.  Karena COM port hilang-muncul, diperlukan terminal serial dengan fitur Auto Reconnect.

---

## Rekomendasi Terminal Serial

### 1. YAT (Yet Another Terminal) — *Highly Recommended*

![image-20250904072807579](./assets/image-20250904072807579.png)

- Auto reconnect super stabil: bisa mengikat ke VID/PID/SerialNumber USB, bukan sekadar nomor COM.  
- Mendukung Line Number dan Timestamp → memudahkan melihat update data.  
- Bisa kirim & terima data dalam ASCII maupun HEX/raw.  
- Bisa membuat Device Profile (mahasiswa tinggal klik 1 profil → langsung connect).  
- untuk menampilkan nomor tiap baris bisa dikonfigurasi dengan cara pilih Menu Terminal -> Settings -> Advanced Setting  - Show Line Number

![image-20250904074427167](./assets/image-20250904074427167.png)



![image-20250904074955122](./assets/image-20250904074955122.png)

![image-20250904074741537](./assets/image-20250904074741537.png)

Agar Tampilan bisa ganti garis karena perinta LF CR  setting dikonfigurasi dengan cara pilih Menu Terminal -> Settings -> Text Setting  -> Pada opsi EOL Sequence pilih <LF><CR>

![image-20250904074427167](./assets/image-20250904074427167.png)

![image-20250904075308781](./assets/image-20250904075308781.png)

![image-20250904075325996](./assets/image-20250904075325996.png)









👉 Download: [https://sourceforge.net/projects/y-a-terminal/](https://sourceforge.net/projects/y-a-terminal/)

---

### 2. CoolTerm

![image-20250904072722892](./assets/image-20250904072722892.png)

- Auto reconnect langsung aktif by default (tanpa setting tambahan).  
- Tampilan sederhana, mudah dipakai mahasiswa.  
- Bisa kirim data HEX dan menampilkan RX dalam HEX.  
- Logging data mudah (text maupun binary).  

⚠️ Keterbatasan: Auto reconnect hanya berdasarkan COM number. Jika Windows mengganti COM port (misalnya dari COM9 ke COM10), perlu pilih ulang port.

👉 Download: [https://freeware.the-meiers.org](https://freeware.the-meiers.org)

---

### 3. Tera Term
- Terminal klasik, ringan.  
- Bisa menampilkan data dalam HEX view.  
- Mendukung auto-reconnect tapi kurang stabil → kadang gagal setelah DFU.  
- Untuk kirim HEX perlu macro/file, tidak sepraktis YAT atau CoolTerm.  

👉 Download: [https://osdn.net/projects/ttssh2/releases/](https://osdn.net/projects/ttssh2/releases/)

---

### 4. Arduino IDE 2.x Serial Monitor
- Paling stabil auto reconnect (hampir tidak pernah gagal).  
- Tampilan sederhana, cocok untuk debugging cepat.  

⚠️ Kekurangan:  
- Tidak praktis untuk pembelajaran STM32 → IDE Arduino hanya dipakai untuk monitor serial, bukan untuk build/flash STM32.  
- Fitur terbatas (tidak ada HEX mode, tidak ada line number).  

👉 Download: [https://www.arduino.cc/en/software](https://www.arduino.cc/en/software)

---

## 📌 Kesimpulan
Untuk penggunaan di kelas/lab STM32:  
- Gunakan YAT sebagai pilihan utama (fitur lengkap + stabil).  
- CoolTerm bisa dijadikan alternatif kedua (mudah & auto reconnect bawaan).  
- Tera Term hanya sebagai opsi tambahan (kurang stabil).  
- Arduino IDE boleh dipakai untuk debugging pribadi, tapi tidak direkomendasikan di praktikum STM32 karena tidak sesuai toolchain.

---
