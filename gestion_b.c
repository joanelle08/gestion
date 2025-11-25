#include<stdio.h>
#include<stdlib.h>
#include <string.h>
  typedef struct Livre {
    int id;
    char titre[50];
    int annee;
    Livre *suivant;

} Livre;
  
    
typedef struct Liste{
    Livre *premier;
    int nb_livres; 
}Liste;

Liste*initialisation();
void AjoutTete(Liste*l,int n_id,char n_titre,int n_annee);
 void AjoutFin(Liste*l,int n_id,char n_titre,int n_annee);
 void rechercher_livre(Liste*l,int id_rechercher);
 void supprimer_livre(Liste*l,int id_supprimer);
 void Afficher_livre(Liste*l);

int main(){
  Liste *l=initialisation();
//    AjoutTete(l,0067,"l'enfant noir",1990);
//    AjoutTete(l,0034,"les frasque d'ebinto",1902);
//    AjoutTete(l,0023,"les aventures de tintin",1807);
//    AjoutFin(l,0018," les contes de l'Afrique",1834);
//    AjoutFin(l,0101,"les coups de la vie",1943);
//    AjoutFin(l,0231," le pagne noir",1930);
//    Afficher_livre(Liste*l);
//    rechercher_livre(l,0101);
//    supprimer_livre(l,0034);
//    Afficher_livre(Liste*l);

    return 0;
}
 
    Liste*initialisation(){
     Liste *l= malloc(sizeof(Liste));
     l->premier=NULL;
      return l;


 }
  void AjoutTete(Liste*l,int n_id,char n_titre,int n_annee){
    Livre*nouveau=malloc(sizeof(Livre));
    nouveau->id=n_id;
    nouveau->titre[50] = n_titre;
    nouveau->annee = n_annee;
    nouveau->suivant=l->premier;
    nouveau = l->premier;
    l->nb_livres++;
  }
  

  void AjoutFin(Liste*l,int n_id,char n_titre,int n_annee){
    Livre*nouveau=malloc(sizeof(Livre));
    nouveau->id=n_id;
    nouveau->titre[50]=n_titre;
    nouveau->annee=n_annee;
    nouveau->suivant==NULL;
    if (l->premier==NULL)
    {
        nouveau=l->premier;
    }else
    {
        Livre *tmp=l->premier;
        while (tmp!=NULL)
        {
            tmp = tmp->suivant;
        }
        nouveau=tmp->suivant;
    }
    
    l->nb_livres++;
  }
void rechercher_livre(Liste*l,int id_rechercher){
    Livre *courant = l->premier;
    printf("entrer l'identifiant a supprimer");
     scanf("%d",&id_rechercher);
   while (courant ==NULL && courant!=id_rechercher )
   {
      courant=courant ->suivant;
   }
   if (courant ==NULL)
   {
     printf("livre  id:%d rechercher est  indisponible",id_rechercher);
   }else
   {
     printf("livre id :%d ,titre:%s,année:%d",courant->id,courant->titre,courant->annee);
   }
   
   
}

void supprimer_livre(Liste*l,int id_supprimer){
    printf("entrer l'identifiant a supprimer");
     scanf("%d",&id_supprimer);
     Livre *courant = l->premier;

   while (courant == NULL && courant!=id_supprimer )
   {
      courant = courant->suivant;
   }
   if (courant == NULL)
   {
    printf("livre  id:%d a supprimer est introuvable",id_supprimer);
   }else
   {
      free(courant);
      printf("livre id :%d a ete supprimer",courant->id);
   }
   
    l->nb_livres=l->nb_livres - 1;  
}

void Afficher_livre(Liste*l){
    Livre *courant=l->premier;
    while (courant != NULL)
    {
        printf("%d * %s * %d",courant->id,courant->titre,courant->annee)
    }
    courant=courant->suivant;
}

  