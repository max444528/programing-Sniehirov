#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <string.h>

int is_prime_number(int number);
int centering_with_a_filler(char filler,char dic[]);
int pari(int dic[], int len);

/** Центрувати заданий рядок на площині з із заданим заповнювачем**/
int main(int argc, char *argv[])
{     srand((unsigned)time(NULL));
      int number;
      char filler;
      char *dic;
      int n_dic[3] = {8, 9,10};
      int len = sizeof(n_dic) / sizeof(n_dic[0]);
      
      if (argc > 1){
            number = atoi(argv[1]);
            filler = '_';
            dic = "Ivano        ";
            if (argc > 2){
            filler = *argv[2]; 
            dic = argv[3];
            }
      }
      else{
            number = random() % 100;
            filler = '_';
            dic = "Ivano        ";
      }
      
      
      is_prime_number(number);
      
      centering_with_a_filler(filler, dic);
      
      pari(n_dic, len);
      
      return 0;	
}


/** Визначити, чи є задане ціле число простим**/
int is_prime_number(int number){
      printf("Your number was %d\n",number);
      if ( number == 1) {
              printf("Непросте\n");      
              } 
        /**Перечислюємо всі числа від 2 до нашого числа щоб перевірити чи просте воно**/
        for (int i = 2; i <= number; i++) {
              /**Перевіряємо чи ділится число без остачі та чи дорівнює собі**/
              if ( number%i == 0 && number != i) {
                    printf("Непросте\n");
                    return 0;
                    }
              /**Якщо воно ділится тільки саме на себе то воно просте**/
              else {
                    printf("Просте\n");
                    return 0;
                    }
              }
      return 0;
}

/** Центрувати заданий рядок на площині з із заданим заповнювачем**/
int centering_with_a_filler(char filler,char dic[]){
      /** Вводимо наші змінні**/
      int len = (int)strlen(dic);
      char dic2[100];
      int spaces = 0;
      /** Заповнемо другий масив заповнювачем**/ 
      for(int i = 0; i < len; i++){dic2[i] = filler;
            }
      /** Дізнаємося скільки в нас пробілів в заданому рядку**/
      for (int i = 0; i < len; i++){
            char letter = dic[i];
            if ( letter == ' ') {spaces++;
                  }
            }
      /** Враховуючи наш відступ центруємо наш заданний рядок і зупиняємо програму при закінчені**/
      for (int i = 0; i < len; i++){
            if (dic[i] == ' '){return 0;
                  }    
            dic2[i + spaces / 2] = dic[i];
            printf("%s\n", dic2);
            }
      return 0;
}

/**Обчислити пари чисел якщо перше менше за друге**/
int pari(int dic[], int len){
    int first_number;
    int second_number;
    int par = 0;
    /**Зайдемо в масив чисел і візьмемо перший елемент**/
    for(int i = 0; i<len- 1; i++){
       first_number = dic[i];
       /**Порівняємо перше число з другим та якщо переше число менше то додамо 1**/
       second_number = dic[i+1];
       if(first_number < second_number){
            par++;
       } 
       
    }
    printf("%d\n", par);
    return 0;   
}
