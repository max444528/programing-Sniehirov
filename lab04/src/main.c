#include <stdlib.h>
#include <time.h>
#include <stdio.h>


int main()
{       
        /**Вводимо наші змінні**/
        int number = 102300;
        int first_half = 0;
        int second_half = 0;
        int i = 0;
        
        /**Цикл для обчислення половин**/

        second_half = (number%10) + (number/10%10) + (number/100%10);
        
        first_half = (number/1000%10) + (number/10000%10) + (number/100000);
          
        /**Перевіряємо чи дорівнюють половинки одні одній**/
        if ( first_half == second_half) {
                        printf("Щасливий\n");
                }
                
        else printf("Нещасливий\n");
        
	
}
