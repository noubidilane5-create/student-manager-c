#include <stdio.h>
#include <string.h>
#define MAXV 50
#define MAXN 50
#define MAXL 50

int count;
// Definition der Structur
typedef struct student
{
    unsigned int matrikelnummer;
    unsigned char fachsemester;
    char vorname[MAXV];
    char nachname[MAXN];

} student;


// Delete space fo using von fgets
void clearInputBuffer(void)
{
    int c;
    while ((c = getchar()) != '\n' && c != EOF)
    {
        // do nothing, just discard
    }
}

// Initialisierung der Liste sl
void init(student sl[MAXL])
{
    for (int i = 0; i < MAXL; i++)
    {
        sl[i].matrikelnummer = 0;
        sl[i].fachsemester = 0;
        strcpy(sl[i].nachname, "n.n");
        strcpy(sl[i].vorname, "n.n");
    }

    count= 0;
}

// Ausgabe von alle Elemente der Liste
void print(student sl[])
{ 
    
    
    printf("\n-----Die gesamte Liste von eingetragenen Student------\n");

    int value= 0 ;
    for (int i = 0; i < count; i++)
    {
        if (sl[i].matrikelnummer != 0) // Ausgabe von stellen ,die besitzt sind
        {

            

            printf("Matrikulenummer: %u\n", sl[i].matrikelnummer);

            printf("Fachsemester  : %hhu\n", sl[i].fachsemester);
            printf("Vorname       :%s\n", sl[i].vorname);
            printf("Nachname      :%s\n", sl[i].nachname);
        }
     
        
    }
    for (int i = 0; i < MAXL; i++)
    {
       if (sl[i].matrikelnummer == 0)
       {
         value++;
       }
       
    }
    

    if (value==MAXL)
    {
        printf("Die Liste ist noch Total leer \n");
    }
}


// Studenten int der Liste einfügen
void eingeben(student sl[MAXL])

{

    for (int i = 0; i < MAXL; i++)
    {
        count++;
        printf("Enter the Information for Student\n");

        printf("Enter the Matrikulenummer: \n");
        if (scanf("%u", &sl[i].matrikelnummer) != 1)
        {
            printf("Ungueltige Eingabe! Bitte nur Zahlen.\n");
            clearInputBuffer(); // falsch Eingabe löschen
            continue;           // Eingabe wiederholen
        }
        

        printf("Enter der Fachsemester: \n");
        scanf("%hhu", &sl[i].fachsemester);
        clearInputBuffer();

        printf("Enter the vorname: ");
        fgets(sl[i].vorname, MAXV, stdin);

        printf("Enter the Nachname: ");
        fgets(sl[i].nachname, MAXN, stdin);

        char answer;
        printf("haben sie noch einen Student zu einfeugen (y/n)? \n");
        scanf("%c", &answer);
        clearInputBuffer();

        if (answer == 'n')
        {
            break;
        }
    }
}

// Übersprüfung ob ein Student in der Liste ist oder nicht
void suchen(student sl[MAXL])
{
    int vergleich;
    char seach_Student[MAXN];
    printf("Enter der Nachname der gesuchte Student: ");
    fgets(seach_Student, MAXN, stdin);
    search_Student[strcspn(search_Student, "\n")] = '\0';


    for (int i = 0; i < MAXL; i++)
    {
        vergleich = strcmp(sl[i].nachname, seach_Student);
        if (vergleich == 0)
        {
            break;
        }
    }

    if (vergleich == 0)
    {
        printf("Der Student ist in der Liste enthalten\n");
    }
    else
    {
        printf("Der Student ist nicht in der Liste\n");
    }
}

// Student aus Liste raus nehmen
void loeschen(student sl[MAXL])
{
    char loesch_S_Name[50];
    student inil = {
        0,
        0,
        "n.n",
        "n.n"};
    printf("Welche Student moechten sie rausmachen ? (Nachname): ");
    fgets(loesch_S_Name, 50, stdin);
    loesch_S_Name[strcspn(loesch_S_Name, "\n")] = '\0';

    int gefunden = 0;

    for (int i = 0; i < MAXL; i++)
    {
        if (strcmp(sl[i].nachname, loesch_S_Name) == 0)
        {
            sl[i] = inil;
            gefunden = 1;
        }
    }

    if (gefunden == 0)
    {
        printf("Dieser Student ist nicht in der Liste enthalten\n");
    }
    else
    {
        printf("Dieser Student wurde erfolgreich rausgemacht :) \n");
    }
}

int main()
{
    student sl[MAXL];
    int auswahl;

    // Implementisierung von der Buttom
    do
    {

        printf("Bitte waehlen Sie: \n");
        printf("1 \t\t Student eingeben\n");
        printf("2 \t\t Student Suchen\n");
        printf("3 \t\t Student loeschen \n");
        printf("4 \t\t Student dreucken\n");

        printf("5 \t\t Liste initialisieren\n");
        printf("6 \t\t Liste Programm beenden\n");

        scanf("%d", &auswahl);
        clearInputBuffer();

        if (auswahl == 1)

        {
            eingeben(sl);
            printf("die Studenten wurden erfolgreich eingegefeugt\n");
        }

        else if (auswahl == 2)
        {
            suchen(sl);
        }

        else if (auswahl == 3)
        {
            loeschen(sl);
        }

        else if (auswahl == 4)
        {
            print(sl);
        }

        else if (auswahl == 5)
        {
            init(sl);
        }

    } while (auswahl != 6);

    return 0;

}
