#include <stdio.h>
#include <string.h>

#define MAX 100

// struttura contatto
struct Contact {
    char name[50];
    char phone[20];
};

struct Contact contacts[MAX];
int count = 0;

// aggiungi contatto
void addContact() {
    if (count >= MAX) {
        printf("Rubrica piena!\n");
        return;
    }

    printf("Inserisci nome: ");
    scanf(" %[^\n]", contacts[count].name);

    printf("Inserisci telefono: ");
    scanf(" %[^\n]", contacts[count].phone);

    count++;
    printf("Contatto aggiunto!\n");
}

// mostra contatti
void showContacts() {
    if (count == 0) {
        printf("Nessun contatto.\n");
        return;
    }

    for (int i = 0; i < count; i++) {
        printf("%d. %s - %s\n", i + 1, contacts[i].name, contacts[i].phone);
    }
}

// cerca contatto
void searchContact() {
    char searchName[50];
    int found = 0;

    printf("Inserisci nome da cercare: ");
    scanf(" %[^\n]", searchName);

    for (int i = 0; i < count; i++) {
        if (strcmp(contacts[i].name, searchName) == 0) {
            printf("Contatto trovato: %s - %s\n", contacts[i].name, contacts[i].phone);
            found = 1;
        }
    }

    if (!found) {
        printf("Contatto non trovato.\n");
    }
}

// elimina contatto
void deleteContact() {
    int index;

    if (count == 0) {
        printf("Nessun contatto da eliminare.\n");
        return;
    }

    printf("Inserisci numero contatto da eliminare: ");
    scanf("%d", &index);

    if (index < 1 || index > count) {
        printf("Indice non valido.\n");
        return;
    }

    for (int i = index - 1; i < count - 1; i++) {
        contacts[i] = contacts[i + 1];
    }

    count--;
    printf("Contatto eliminato.\n");
}

// main
int main() {
    int scelta;

    do {
        printf("\n--- RUBRICA ---\n");
        printf("1. Aggiungi contatto\n");
        printf("2. Mostra contatti\n");
        printf("3. Cerca contatto\n");
        printf("4. Elimina contatto\n");
        printf("5. Esci\n");

        printf("Scelta: ");
        scanf("%d", &scelta);

        switch (scelta) {
            case 1:
                addContact();
                break;
            case 2:
                showContacts();
                break;
            case 3:
                searchContact();
                break;
            case 4:
                deleteContact();
                break;
            case 5:
                printf("Uscita...\n");
                break;
            default:
                printf("Scelta non valida.\n");
        }

    } while (scelta != 5);

    return 0;
}
