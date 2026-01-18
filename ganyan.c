#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <windows.h>


int main(){
    
    int min = 50;
    int max = 250;
    char at1[50];
    char at2[50];
    char at3[50];
    
    printf("Please choose name for your horses\n");
    Sleep(1000);
    printf("Enter 1st horse name: ");
    fgets(at1, sizeof(at1), stdin);
    at1[strlen(at1) - 1] = '\0';
    Sleep(1000);
    printf("Enter 2nd horse name: ");
    fgets(at2, sizeof(at2), stdin);
    at2[strlen(at2) - 1] = '\0';
    Sleep(1000);
    printf("Enter 3rd horse name: ");
    fgets(at3, sizeof(at3), stdin);
    at3[strlen(at3) - 1] = '\0';
    
    
    srand(time(NULL));
    int sec1 = (rand() % (max - min +1) +min);
    
    int sec2 = (rand() % (max - min +1) +min);
    
    int sec3 = (rand() % (max - min +1) +min);
    

    printf("Finishing time will be appear now!\n");
    Sleep(2000);
    printf("%s: ",at1);
    Sleep(2000);
    printf("%d seconds\n",sec1);
    Sleep(2000);
    printf("%s: ",at2);
    Sleep(2000);
    printf("%d seconds\n",sec2);
    Sleep(2000);
    printf("%s: ",at3);
    Sleep(2000);
    printf("%d seconds\n",sec3);



    return 0;
}