#include <stdio.h>
int main(){
  char NamaMahasiswa[30];
  int nilai;
  int grade;
  int kategori;

  printf("Nama Mahasiswa :");
  scanf("%[^\n]",NamaMahasiswa);
  printf("Nilai Mahasiswa :");
  scanf("%d", &nilai);
  if (nilai<=100&&nilai>=85){
    printf("Status Mahasiswa : Lulus\n",kategori=1);
  } if (nilai<=85&&nilai>=74){
    printf("Status Mahasiswa : Lulus\n",kategori=2);
  } else if (nilai<=74&&nilai>=65){
    printf("Status Mahasiswa : Lulus\n",kategori=3);
  } else if(nilai<=64&&nilai>=50){
    printf("Status Mahasiswa : Tidak Lulus\n",kategori=4);
  }else if(nilai<50&&nilai>=0){
    printf("Status Mahasiswa : Tidak Lulus\n",kategori=5);
  }

  switch(kategori){
    case 1: grade='A';
    break;
    case 2: grade='B';
    break;
    case 3: grade='C';
    break;
    case 4: grade='D';
    break;
    case 5: grade='E';
    break;
    default:
    break;
  }
  printf("Grade : %c",kategori);
  
}