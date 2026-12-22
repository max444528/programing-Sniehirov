#ifndef LAB_09_LIB_H
#define LAB_09_LIB_H

#include <stdlib.h>
#include <time.h>
#include <stdio.h>
#include <string.h>

#include "lib.c"

/** Функція визначення простого числа
 *
 *  Призначення: визначити, чи є задане ціле число простим
 * @param number ціле число
 * @return в термінал просте число чи ні
 **/
int is_prime_number(int number);

/** Функція центрування рядка
 *
 * Призначення: центрувати заданий рядок на площині з із заданим заповнювачем
 * @param filler заповнювач
 * @param dic[] масив з словом
 * @return в термінал центроване слово
 **/
char *centering_with_a_filler(char filler,const char *dic);

/** Функція обчислення пар
 *
 * Призначення: обчислити пари чисел якщо перше число менше за друге
 * @param dic[] масив чисел
 * @param len довжина масиву
 * @return в термінал кількість пар
 **/
int pari(int dic[], int len);

#endif
