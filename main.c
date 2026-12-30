#include <stdio.h>
#include <stdlib.h>
#include <string.h>
typedef enum{
przyjenta = 0,
w_transporcie,
doreczona,
zwrucona,
}status;
typedef struct{
int nr_przesylki;
char miejscnadania[61];
char miejscdocelow[61];
double waga;
status status;
char **historia;
int ilosc_historii;
}daneprzesylki;
typedef struct listapaczek{
daneprzesylki dane;
struct listapaczek *next;
}listapaczek;
char* statustostr(status);
daneprzesylki utworz_paczke(int nr, const char *skad, const char *dokad, double waga);
void dodaj_do_listy(listapaczek **head, daneprzesylki dane);
void wyswietl_liste(listapaczek *head);
char* statustostr(status status){
switch(status){
case przyjenta:
return "przyjenta";
case w_transporcie:
return "w transporcie";
case doreczona:
return "doreczona";
case zwrucona:
return "zwrucona";
default:
return "Nieznany status";
}}
daneprzesylki utworz_paczke(int nr, const char *skad, const char *dokad, double waga) {
daneprzesylki p;
p.nr_przesylki=nr;
strcpy(p.miejscnadania, skad);
strcpy(p.miejscdocelow, dokad);
p.waga=waga;
p.status=przyjenta;
p.historia=NULL;
p.ilosc_historii=0;
return p;
}
void dodaj_do_listy(listapaczek **head, daneprzesylki dane) {
listapaczek *nowy = malloc(sizeof(listapaczek));
if (nowy == NULL) return; 
nowy->dane=dane;
nowy->next=NULL;
if(*head==NULL){
*head=nowy;
}
else{
listapaczek *temp=*head;
while(temp->next!=NULL){
temp=temp->next;}
temp->next=nowy;
}}
void wyswietl_liste(listapaczek *head) {
while(head!=NULL){
printf("Nr przesylki: %d\n", head->dane.nr_przesylki);
printf("Miejsce nadania: %s\n", head->dane.miejscnadania);
printf("Miejsce docelowe: %s\n", head->dane.miejscdocelow);
printf("Waga: %.2f\n", head->dane.waga);
printf("Status: %s\n", statustostr(head->dane.status));
printf("Historia: \n");
for(int i=0; i<head->dane.ilosc_historii; i++){
printf("%s\n", head->dane.historia[i]);
}
head=head->next;
}



}
int main()
{
return 0;
}
