#ifndef HANG_H
#define HANG_H


typedef struct
{
  char litera;
  unsigned int visible:1;
}lit;

int read(lit *word);//returneaza numarul de caractere
void af_sol(lit *word,int n);//daca visible e 1 af litera altfel _

int cauta(lit *word,int n,char l,int *alf);//verifica daca litera introdusa e in cuv
int finish(lit word[],int n);
void clearScreen();
void getlitera(char *c);//citeste litera
void print_used(char *v,int *n,char c);//afis literele incercate
int exist(char *v,int n,char c);
#endif
