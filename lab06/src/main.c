#include <stdlib.h>
#include <time.h>
#include <stdio.h>

/** Центрувати заданий рядок на площині з із заданим заповнювачем**/
int main()
{     
      /** Вводимо наші змінні**/
      char filler = '_';
      char dic[] = "Ivano        ";
      int amount = sizeof(dic) - 1;
      char dic2[sizeof(dic)] = {0};
      int spaces = 0;
      
      /** Заповнемо другий масив заповнювачем**/ 
      for(int i = 0; i < amount; i++){
            dic2[i] = filler;
            }
      /** Дізнаємося скільки в нас пробілів в заданому рядку**/
      for (int i = 0; i < amount; i++){
            
            char letter = dic[i];
            
            if ( letter == ' ') {
                  spaces++;
                  }
            }
      /** Враховуючи наш відступ центруємо наш заданний рядок і зупиняємо програму при закінчені**/
      for (int i = 0; i < amount; i++){
            
            if (dic[i] == ' '){
                  return 0;
                  }
                  
            dic2[i + spaces / 2] = dic[i];
            printf("%s\n", dic2);
            }
      return 0;	
}
