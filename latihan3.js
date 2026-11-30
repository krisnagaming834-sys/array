const tas = ["Pedang Kayu", "Perisai Besi"];
tas.unshift("Potion Darah");        // Masukkan di awal
tas.splice(2, 0, "Busur Panah");    // Masukkan di tengah (indeks 2)
tas.pop();                          // Hapus item paling akhir

console.log("Isi tas akhir:", tas);