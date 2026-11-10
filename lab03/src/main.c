#include <stdlib.h>
#include <time.h>
#include <stdio.h>


int main()
{       
	/**Вписуємо початок та кінець діпазону**/
	int a = 50;
	int b = 53;
	
	/**Додамо змінну де буде зберігатись кінцева сумма**/
	int sum = a;
	int n = b - a + 1;
	/**Зробимо цикл для обчислювання сумми
	while ( a != b) {
		sum += b;
		b--;		
	}
	**/
	
	
        sum =  ((a + b)/2)*n;
	/**Виведемо сумму**/
	printf("%d\n", sum);
	
	return 0;
}
