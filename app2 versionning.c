#include<stdio.h>
int main(){
    int n,x,somme=0,cpt=0;
    float moy;
    do{
            printf("combien de nombres voulez-vous saisir:");
            scanf("%d",&n);
            (n<0);
    for(i=0;i<n;i++){
        do{
            printf("Veuillez saisir un entier negatif : ");
            scanf("%d",&x);
        }while(x>0);
        printf("le nombre que tu as saisi est %d\n",x);

    if(x%2==0){
        somme+=x;
        cpt++ ;

     }
     }
     moy=somme/cpt;
     printf("la moyenne est: %f",moy);





return 0;
}
