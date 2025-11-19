#include <stdio.h>
#include <string.h> 
struct Address {
    char street[100];
    char city[50];    
    int zip;         
};

struct Person {
    char name[50]; 
    int age;      
    struct Address address; 
};

int main() {
    struct Person person1;

    printf("--- Nhap thong tin ca nhan (person1) ---\n");

    printf("Nhap Ten (toi da 49 ky tu): ");
    scanf("%49s", person1.name);

    printf("Nhap Tuoi: ");
    scanf("%d", &person1.age);

    printf("Nhap Ten duong (street): ");
    scanf("%99s", person1.address.street);

    printf("Nhap Ten thanh pho (city): ");
    scanf("%49s", person1.address.city);

    printf("Nhap Ma buu dien (zip): ");
    scanf("%d", &person1.address.zip);

    printf("Ten: %s\n", person1.name);
    printf("Tuoi: %d\n", person1.age);
    
    printf("\n[Dia chi]\n");
    printf("  Duong: %s\n", person1.address.street);
    printf("  Thanh pho: %s\n", person1.address.city);
    printf("  Ma buu dien: %d\n", person1.address.zip);

    return 0;
}
