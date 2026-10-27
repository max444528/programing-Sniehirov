#include <stdlib.h>
#include <time.h>
#include <stdio.h>


int main()
{       
        /**Вводимо наші змінні**/
        int number = 102300;
        int first_half = 0;
        int second_half = 0;
        int i =0;
        
        /**Цикл для обчислення половин**/
        while ( number!=0 ) {
                
                /**Рахуємо першу половину**/
                if ( i<=2 ) {
                        first_half += number%10;
                }
                
                /**Рахуємо другу половину**/
                if ( i>2 ) {
                        second_half += number%10;
                }
                
                /**Прибераємо останнє число номеру**/
                number = number/10;
                i++;
        }
        
        /**Перевіряємо чи дорівнюють половинки одні одній**/
        if ( first_half == second_half) {
                        printf("Щасливий\n");
                }
                
        else printf("Нещасливий\n");
        
	return 0;
}
