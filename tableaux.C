#include <stdio.h>
#include <stdlib.h>
#include <math.h> 

int main (){
    int n_mesures,choix,i,prise;
    float max,min,moy_temp,moy_humid,ecart_type,somme_humidite=0,somme_temp=0,somme_ecart=0;
    float temperature[15];
    float humidite[15];
    do {
      printf("donner le nombre de mesures journalières:\n");
    scanf("%d",&n_mesures);}
    while(n_mesures>15);
    for (i=0; i<n_mesures; i++){
        do{
    printf("donnez la valeur de la temperature:\n");
    scanf("%f",&temperature[i]);}while(temperature[i]<-50 || temperature[i]>50);
    do{
    printf("donnez la valeur de l humidite:\n");
    scanf("%f",&humidite[i]);
    }while(humidite[i]<0 || humidite[i]>100);
} 
    do{
    do{
    printf("Menu\n");
    printf("1-Afficher les mesures de temperature\n");
    printf("2-afficher les mesures de l humidite\n");
    printf("3-Modifier la valeur d une prise donne par son numero\n");
     printf("4-Calculer et afficher l’humidité maximale et minimale et leurs numeros de prise associee\n");
      printf("5-Calculer et afficher la moyenne humidité et températuren");
       printf("6-Calculer l’écart type de l’humidité pour détecter les pannes du systèmed’irrigationn\n");
       printf("0-Quitter\n");
       printf("Donnez votre choix:\n");
         scanf("%d",&choix);
    }while(choix<0 || choix>6);
            switch(choix){
                case 1:
               for (i = 0; i < n_mesures; ++i) {
    printf("Prise %d: %.2f °C\n",i+1,temperature[i]);
}
                    break;
                case 2:
                  for (i = 0; i < n_mesures; ++i) {
    printf("Prise %2d: %.2f %%\n",i+1,humidite[i]);
                  }
                    break;
                case 3:
                do{
                printf("donner le numero de la prise a modifier:\n");
                scanf("%d",&prise);
                }while(prise<1 || prise>n_mesures);
                do{
                printf("donner la nouvelle valeur de la temperature:\n");
                scanf("%f",&temperature[prise-1]);
                }while(temperature[prise-1]<-50 || temperature[prise-1]>50);
                do{
                printf("donner la nouvelle valeur de l humidite:\n");
                scanf("%f",&humidite[prise-1]);}while(humidite[prise-1]<0 || humidite[prise-1]>100);
                    break;
                case 4 :
                max=humidite[0];
                for(i=1;i<n_mesures;i++){
                    if(humidite[i]>max){
                        max=humidite[i]; }
                    }
                printf("l humidite maximale est %.2f\n de prise %.2d\n",max,i);
              min=humidite[0];
                for(i=1;i<n_mesures;i++){
                    if(humidite[i]<min  ){
                      min=humidite[i]; }
                    }
                printf("l humidite minimale est %.2f\n de prise %.2d\n",min,i); 
                
                    break;
                case 5:
                for ( i = 0; i <n_mesures; i++)
                {
                     somme_temp+=temperature[i];
                }
                moy_temp=somme_temp/n_mesures;  
                
                for ( i = 0; i <n_mesures; i++)
                {
                   somme_humidite+=humidite[i];
                }
                moy_humid=somme_humidite/n_mesures;
                printf("la moyenne de la temperature est %.2f\n",moy_temp);
                printf("la moyenne de l humidite est %.2f\n",moy_humid);
                    break;
                case 6:     
                for ( i = 0; i <n_mesures; i++)
                {
                   somme_humidite+=humidite[i];
                }
                moy_humid=somme_humidite/n_mesures;
                for ( i = 0; i <n_mesures; i++)
                {
                 somme_ecart+=(humidite[i] + moy_humid)*(humidite[i]-moy_humid);
                }
                ecart_type=somme_ecart/n_mesures;
                ecart_type=sqrt(ecart_type);    
                printf("l ecart type de l humidite est %.2f\n",ecart_type);
                    break;
                default:
                    printf("choix invalide\n");
            }
        }while(choix!=0);
    return 0;
}

