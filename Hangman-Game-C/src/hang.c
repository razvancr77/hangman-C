#include<stdio.h>
#include<string.h>
#include "hang.h"
#include <ctype.h>
#define DIF 97

int read(lit *word)
{
  char temp[50];
  fgets(temp,50,stdin);
  int n=strlen(temp);
  if(temp[n-1]=='\n')
    {
      temp[n-1]='\0';
      n--;
    }

  for(int i=0;i<n;i++)
    {
      word[i].litera = tolower(temp[i]);
      word[i].visible = 0;
    }
  return n;
}


void af_sol(lit *word,int n)
{
  for(int i=0;i<n;i++)
    if(word[i].visible == 1)
      printf("%c ",word[i].litera);
    else
      printf("_ ");
  printf("\n");
}


int cauta(lit *word,int n,char l,int *alf)
{
  if(alf[l-DIF] != 0)
    return -1;
  alf[l-DIF]=1;
  int e=0;
  for(int i=0;i<n;i++)
    if(word[i].litera==l && word[i].visible==0)
      {
	e++;
	word[i].visible = 1;
      }
  
  return e;
}

void clearScreen()
{
  printf("\033[2J\033[H");
}

void getlitera(char *c)
{
  printf("litera : ");
  while(1)
    {
      scanf(" %c",c);
      if(isalpha(*c))
	break;
    }
  *c=tolower(*c);
}

int finish(lit word[],int n)
{
  for(int i=0;i<n;i++)
    if(word[i].visible==0)
      return 0;
  return 1;
}


int exist(char *v,int n,char c)
{
  for(int i=0;i<n;i++)
    if(c==v[i])
      return i;
  return -1;
}


void print_used(char *v,int *n,char c)
{
  int ind=exist(v,*n,c);
  if(ind == -1)
    {
      v[*n]=c;
      (*n)++;
    }

   if(*n == 0)
    {
      printf("EMPTY\n");
      return;
    }
   
  for(int i=0;i<*n;i++)
    {
      if(i==0)
	printf("%c ",v[i]);
      else
	printf(",%c ",v[i]);
    }
  printf("\n");
  
  
}


