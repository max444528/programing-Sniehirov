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

#include "lib.h"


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



