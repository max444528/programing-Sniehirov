#include <stdlib.h>
#include <time.h>
#include <stdio.h>


int main()
{       
	/**Вписуємо початок та кінець діпазону**/
	int a = 50;
	int b = 52;
	
	/**Додамо змінну де буде зберігатись кінцева сумма**/
	int sum = a;
	
	/**Зробимо цикл для обчислювання сумми**/
	while ( a != b) {
		sum = b + sum;
		b--;		
	}
	
	/**Виведемо сумму**/
	printf("%d\n", sum);
	
	return 0;
}
