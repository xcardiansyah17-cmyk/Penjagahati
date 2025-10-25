#include <stdio.h>

int main(){
  char Nama_pengemudi[30];
  char plat_nomor_kendaraan[50];
  int sisa_menit;
  int lama_jam;
  int total_menit;
  int biaya = 0;
  int jenis_kendaraan;
  
  printf("Nama Pengemudi : ");
  scanf("%s", &Nama_pengemudi);
  printf("Plat Nomor Kendaraan : ");
  scanf(" %[^\n]", plat_nomor_kendaraan);

  printf("1. Motor \n");
  printf("2. Mobil \n");
  printf("Pilih Jenis Kendaraan (1-2): ");
  scanf("%d", &jenis_kendaraan);

  printf("Total Durasi Parkir (dalam menit) : ");
  scanf("%d", &total_menit);
  lama_jam = total_menit / 60;
  sisa_menit = total_menit % 60;
  if (sisa_menit > 0){
    lama_jam = lama_jam + 1;
  }
  switch (jenis_kendaraan){
    case 1:
      if (lama_jam <= 2){
        biaya = 3000;
      } else {
        biaya = 3000 + (lama_jam - 2) * 1000;
      }
      break;
    case 2:
      if (lama_jam <= 2){
        biaya = 5000;
      } else {
        biaya = 5000 + (lama_jam - 2) * 2000;
      }
      break;
      default:
        printf("Jenis kendaraan tidak tersedia\n");
  }
  printf("\n--- STRUK PARKIR MALL SUKA ---\n");
  printf("Nama Pengemudi : %s \n", Nama_pengemudi); 
  if (jenis_kendaraan == 1){
    printf("Jenis kendaraan : Motor \n");
  } else if (jenis_kendaraan == 2){
    printf("Jenis kendaraan : Mobil \n");
  }
  printf("Plat Nomor Kendaraan : %s\n", plat_nomor_kendaraan);
  printf("Lama Parkir : %d jam \n", lama_jam);  
  printf("Total Biaya : Rp%d \n", biaya);
  
  
}
