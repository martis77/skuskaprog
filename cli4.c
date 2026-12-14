#include<stdio.h>
#include<stdlib.h>

typedef struct {
    int id;
    char name[20];
    int diagnosis;
} Patient;

int main() {
    Patient * polePacientov = malloc(5 * sizeof(Patient));

    
    
    
    
    printf("Zadaj meno pacienta:\n");
    scanf("%s", &name);
    printf("Zadaj diagnozu pacienta:\n");
    scanf("%d", &diagnosis);
}

Patient patient = {
    id;
    name;
    diagnosis;
};

polePacientov[0] = patient;
