#include <stdint.h>
#include <stdio.h>
#include <stdlib.h>

#include "lib.h"





int is_prime_number(int number){
      printf("Your number was %d\n",number);
      if ( number == 1) {
              printf("Непросте\n");
              return 1;
              } 
      for (int i = 2; i <= number; i++) {
            if ( number%i == 0 && number != i) {
                  printf("Непросте\n");
                  return 1;
                  }
            else {
                  printf("Просте\n");
                  return 0;
                  }
              }
      return 0;
}





char *centering_with_a_filler(char filler, const char *dic) {
    size_t total_len = strlen(dic);

    size_t word_len = total_len;
    while (word_len > 0 && dic[word_len - 1] == ' ') {
        word_len--;
    }

    size_t pad = total_len - word_len;
    size_t left_pad = pad / 2;
    size_t right_pad = pad - left_pad;
    char *result = malloc(total_len + 1);

    memset(result, filler, left_pad);
    memcpy(result + left_pad, dic, word_len);
    memset(result + left_pad + word_len, filler, right_pad);
    result[total_len] = '\0';

    return result;
}




int pari(int dic[], int len){
    printf("Your numbers 6, 7, 8, 9, 10\n");
    int par = 0;

    for(int i = 0; i<len- 1; i++){
       if(dic[i] < dic[i+1]){
            par++;
       }  
    }
    printf("Amount of pairs %d\n", par);
    return par;   
}
