/**
 * @mainpage
 * # Загальне завдання
 * 1. **Для** лабораторної роботи “Функції” необхідно додати можливість генерації Doxygen
документації.
 *
 * 2. **Розробити** повноцінний звіти для лабораторної роботи “Функції”, що присвячена функціям
у двох форматів (+їх репрезентація у PDF форматі)
 *
 * @author Снєгірьов М.
 * @date 19.12.2026
 */

/**
 * @file main.c
 * @brief Файл з демонстрацією роботи функцій {@link is_prime_number}, {@link centering_with_a_filler}, {@link pari}
 *
 * @author Снєгірьов М.
 * @date 19.12.2026
 */
#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <string.h>

int is_prime_number(int number);
int centering_with_a_filler(char filler,char dic[]);
int pari(int dic[], int len);
/**
 * Головна функція.
 *
 * Послідовність дій:
 * - отримуємо значення з терміналу або якща їх немає то встановлюємо за замовчуванням
 * - визначаємо чи є задане число цілим {@link is_prime_number}
 * - Центруємо заданий рядок на площині з із заданим заповнювачем
 * {@link centering_with_a_filler}
 * - Обчислюємо пари чисел якщо перше число менше за друге
 * {@link pari}
 * @param argc кількість аргументів
 * @param *argv[] список з аргументами
 * @return успішний код повернення з програми (0)
 */
int main(int argc, char *argv[])
{     srand((unsigned)time(NULL));
      int number;
      char filler;
      char *dic;
      int n_dic[5] = {6, 7, 8, 9,10};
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


/** Функція визначення простого числа
 *
 *  Призначення: визначити, чи є задане ціле число простим
 * @param number ціле число
 * @return в термінал просте число чи ні
 **/
int is_prime_number(int number){
      printf("Your number was %d\n",number);
      if ( number == 1) {
              printf("Непросте\n");      
              } 
        for (int i = 2; i <= number; i++) {
              if ( number%i == 0 && number != i) {
                    printf("Непросте\n");
                    return 0;
                    }
              else {
                    printf("Просте\n");
                    return 0;
                    }
              }
      return 0;
}
/** Функція центрування рядка
 *
 * Призначення: центрувати заданий рядок на площині з із заданим заповнювачем
 * @param filler заповнювач
 * @param dic[] масив з словом
 * @return в термінал центроване слово
 **/
int centering_with_a_filler(char filler,char dic[]){
      printf("Your word was %s\n",dic);
      int len = (int)strlen(dic);
      char dic2[100];
      int spaces = 0;
      
      for(int i = 0; i < len; i++){dic2[i] = filler;
            }
      for (int i = 0; i < len; i++){
            char letter = dic[i];
            if ( letter == ' ') {spaces++;
                  }
            }
      for (int i = 0; i < len; i++){
            if (dic[i] == ' '){return 0;
                  }    
            dic2[i + spaces / 2] = dic[i];
            printf("%s\n", dic2);
            }
      return 0;
}
/** Функція обчислення пар
 *
 * Призначення: обчислити пари чисел якщо перше число менше за друге
 * @param dic[] масив чисел
 * @param len довжина масиву
 * @return в термінал кількість пар
 **/
int pari(int dic[], int len){
    printf("Your numbers 6, 7, 8, 9, 10\n");
    int par = 0;

    for(int i = 0; i<len- 1; i++){
       if(dic[i] < dic[i+1]){
            par++;
       }  
    }
    printf("Amount of pairs %d\n", par);
    return 0;   
}
