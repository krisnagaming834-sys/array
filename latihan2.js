const lagu = ["Ini Abadi", "Monokrom"];
lagu.splice(1, 0, "everything u are"); // Sisipkan di indeks 1
lagu.push("Aitakatta");                // Tambah di paling akhir
lagu.shift();                          // Hapus urutan paling awal

console.log("Sisa lagu:", lagu);