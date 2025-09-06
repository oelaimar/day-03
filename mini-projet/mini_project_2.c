#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#define MAX_CONTACTS 100
#define MAX_CHAR 100

struct contacts {
    char name[MAX_CHAR];
    char phone[MAX_CHAR];
    char email[MAX_CHAR];
};

struct contacts contact[MAX_CONTACTS];
struct contacts deleted;

// Déclaration des variables globales
int N_contact = 0;
int idx;

// Fonctions 
void menu();        //Afficher le menu des options ligne 105
void addcontact();  // La fonction à la ligne 118
int nocontact();    // ligne 139 contacts existants ou non
void desplay();     // ligne 150
int search();       // ligne 164 search for a contact
void delete();      // ligne 182
void update();      // ligne 204

int main(){

    int choice;

    while(1){
        
        menu(); 
        
        scanf("%d",&choice);
        getchar(); //Nettoyer le buffer \n (scanf)

        switch(choice){

            case 1 : // Ajouter un Contact
                if(N_contact >= MAX_CONTACTS){
                    printf("La liste des contacts est pleine.\n");
                    break;
                }
                addcontact(); 

                break;
        
            case 2 : // updates

            // la fonction search renverra 0 s'il n'y a aucun contact et affichera "Il n’y a aucun contact"
            // ou si vous saisissez un mauvais nom, elle indiquera que le nom est introuvable
            if(search()==0){  
                break;
            }else{
                update();
            }
            break;

            case 3 : //Supprimer un Contact
            
            //same as update
            if(search()==0){
                break;
            }else{
                char confermation;
                printf("Voulez-vous vraiment supprimer ? (O : Oui / N : Non) : ");
                scanf( "%c",&confermation);
                getchar(); //Nettoyer le buffer \n (scanf)

                if(confermation == 'o' || confermation== 'O'){
                    delete(); 
                }    
            } 
            break;

            case 4 :

            desplay(); 

            break;

            case 5 : // Rechercher un Contact

            if(search()==0){
            break;
            }else{
                printf("Voici le contact : \n");
                printf("%-10s %-20s %s\n","Nom","telephone","Email");
                printf("-------------------------------------------\n");
                printf("%-10s %-20s %s\n", contact[idx].name, contact[idx].phone, contact[idx].email);
            }

            break;

            case 0 :
            printf("\nMerci, le systeme est termine. A bientot !");
            return 0;
            break;
            
            default :

            printf("\nVeuillez choisir un nombre entre 0 et 5\n");

        }
    printf("\nAppuyez sur Entree pour continuer...\n");
    getchar();
    system("cls");
    }
}

void menu(){
    
    printf("====================MENU=================\n");
    printf("1. Ajouter un Contact\n");
    printf("2. Modifier un Contact\n");
    printf("3. Supprimer un Contact\n");
    printf("4. Afficher Tous les Contacts\n");
    printf("5. Rechercher un Contact\n");
    printf("0. exit\n");
    printf("\nChoisissez un nombre entre 0 et 5 : ");

}

void addcontact(){

    printf("Entrez le Nom ");
    scanf(" %99[^\n]",contact[N_contact].name);

    printf("Entrez le Telephone: ");
    scanf(" %99[^\n]",contact[N_contact].phone);

    printf("Entrez l'Email :");
    scanf(" %99[^\n]",contact[N_contact].email);

    N_contact++;
    getchar(); //get the \n new line from the scanf
    printf("\nLe contact a ete ajoute avec succes");
}

int nocontact(){
    if(N_contact == 0){
        printf("\nIl n y'a aucun contact\n");
        return 0;
    }
    else{
        return 1;
    }

}

void desplay(){

   if(nocontact()==0){
       return;
   }   
    printf("=============list of contacts=============\n");
    printf("%-10s %-20s %s\n","Nom","telephone","Email");
    printf("-------------------------------------------\n");

    for(int i=0; i<N_contact; i++){
        printf("%-10s %-20s %s\n", contact[i].name, contact[i].phone, contact[i].email);
    }
}

int search(){

    char found[MAX_CHAR];

    if(nocontact()==0){
       return 0;
   }  
    printf("Le nom souhaite : ");
    scanf(" %99[^\n]",&found);
    getchar();

    for(int i=0; i<N_contact; i++){
        if(strcmp(contact[i].name,found)==0){
            idx = i;
            return 1;
        }
    }
    printf("\nAucun contact ne correspond au nom recherche\n");
    return 0;

}

void delete(){

    strcpy(deleted.name , contact[idx].name);
    strcpy(deleted.phone , contact[idx].phone);
    strcpy(deleted.email , contact[idx].email);

    for(int i=idx; i<N_contact-1; i++){
        strcpy(contact[i].name , contact[i+1].name);
        strcpy(contact[i].phone , contact[i+1].phone);
        strcpy(contact[i].email , contact[i+1].email);
    }
    N_contact--;
    
    printf("Le contact sélectionne a ete supprime avec succes");
    printf("%-10s %-20s %s\n","Nom","telephone","Email");
    printf("-------------------------------------------\n");
    printf("%-10s %-20s %s\n", deleted.name, deleted.phone, deleted.email);

}

void update(){
    int choice_update;
        printf("contact howa %s phone .....\n",contact[idx].name);

        printf("1. Modifier le nom\n");
        printf("2. Modifier le telephone\n");
        printf("3. Modifier l'email\n");
        printf("0. Ne rien modifier\n");

        printf("\nQue voulez-vous modifier ?\n");
        printf("\nChoisissez un nombre entre 0 et 4 : ");
        scanf("%d",&choice_update);

        switch(choice_update){

            case 1:
            printf("Entrez le nouveau nom : ");
            scanf(" %99[^\n]",contact[idx].name);
            getchar();
            break;

            case 2:
            printf("Entrez le nouveau numero de telephone : ");
            scanf(" %99[^\n]",contact[idx].phone);
            getchar();
            break;

            case 3:
            printf("Entrez le nouveau email : ");
            scanf(" %99[^\n]",contact[idx].email);
            getchar();
            break;

            default:
            printf("\nVeuillez choisir un nombre entre 0 et 4\n");

        }
    printf("Mise a jour effectuee avec succes\n");
}