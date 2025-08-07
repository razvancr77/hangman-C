#include<stdio.h>
#include "hang.h"
#define TRY 5
#define DIF 97
int main()
{
  lit word[50];
  int alfabet[27]={0},m=0;
  char litUsed[27];
  printf("Introduceti cuvantul : ");
  int nr=read(word);
  clearScreen();
  int incercari=TRY;
  


  
  while(incercari != 0 && finish(word,nr)==0)
    {
      printf("Greseli permise : %d\n\n",incercari);
      printf("Cuvantul : ");af_sol(word,nr);
      char c;
      getlitera(&c);

      int corect=cauta(word,nr,c,alfabet);
      if(corect == 0)
	{
	  incercari--;
	}
     
      clearScreen();
      
      //printf("Cuvantul : ");af_sol(word,nr);
      
      if(corect == -1)//aceeasi litera
	printf("Litera deja incercata !\n");
      
      printf("Litere incercate : ");
      print_used(litUsed,&m,c);
    }

  
  if(incercari == 0)
    {
      printf("GAME OVER!\n");
      printf("Cuvantul era : ");
      for(int i=0;i<nr;i++)
	printf("%c",word[i].litera);
      printf("\n");
    }
  else
    printf("WIN!\n");
  return 0;
}
