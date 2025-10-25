#include <stdio.h>

int main (){
  int artis;

  printf("1.Armada \n" ,artis);
  printf("2.Dewa 19 \n" ,artis);
  printf("3.Slank \n" ,artis);
  printf("4.Nidji \n" ,artis);
  printf("5.Peterpan \n" ,artis);
  printf("6.Sheila on 7 \n" ,artis);
  printf("7.Hivi! \n" ,artis);
  printf("8.Maliq & D'Essentials \n\n" ,artis);
  printf("Pilih artis favorit Anda (1-8): ");
  scanf("%d", &artis);
  
  if (artis == 1){
    printf("Anda memilih Armada");
  } else if (artis == 2){
    printf("Anda memilih Dewa 19");
  } else if (artis == 3){
    printf("Anda memilih Slank");
  } else if (artis == 4){
    printf("Anda memilih Nidji");
  } else if (artis == 5){
    printf("Anda memilih Peterpan");
  } else if (artis == 6){
    printf("Anda memilih Sheila on 7");
  } else if (artis == 7){
    printf("Anda memilih Hivi!");
  } else if (artis == 8){
    printf("Anda memilih Maliq & D'Essentials");
  } else {
    printf("Input tidak tersedia");
  }

  return 0;

}