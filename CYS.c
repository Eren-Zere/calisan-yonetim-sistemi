#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#define max 20

struct employee {
    char name[20];
    int code;
    char job[20];
    int exp;
    int age;
};

struct employee emp[max];
int num = 0;


void build();
void insert();
void search();
void showNum();
void deleteIndex(int i);
void deleteRecord();
void showMenu();

void build() {
    int i;
    printf("Maksimum calisan sayisi: %d\n", max);
    printf("Lutfen calisan sayisini giriniz: ");
    scanf("%d", &num);

    if(num > max) {
        printf("Maksimum calisan sayisini astiniz. Calisan sayisi maksimum %d olabilir.\n", max);
        num = max;
    }

    printf("Lutfen calisan bilgilerini giriniz\n");
    for(i = 0; i < num; i++) {
        printf("\n%d. calisan bilgilerini giriniz\n", i + 1);
        printf("Ad: ");
        scanf("%s", emp[i].name);
        printf("Calisan ID: ");
        scanf("%d", &emp[i].code);
        printf("Meslek: ");
        scanf("%s", emp[i].job);
        printf("Tecrube: ");
        scanf("%d", &emp[i].exp);
        printf("Yas: ");
        scanf("%d", &emp[i].age);
    }
    showMenu();
}

void insert() {
    if(num < max) {
        printf("\nAd: ");
        scanf("%s", emp[num].name);
        printf("Calisan ID: ");
        scanf("%d", &emp[num].code);
        printf("Meslek: ");
        scanf("%s", emp[num].job);
        printf("Tecrube: ");
        scanf("%d", &emp[num].exp);
        printf("Yas: ");
        scanf("%d", &emp[num].age);
        printf("\nBasariyla eklendi!\n");

        num++;
    }
    else {
        printf("Maksimum calisan sayisini astiniz\n");
    }
    showMenu();
}

void search() {
    int code, i;
    int found = 0;

    printf("\nCalisan bilgilerine ulasmak icin calisan ID sini giriniz: ");
    scanf("%d", &code);

    for(i = 0; i < num; i++) {
        if(emp[i].code == code) {
            printf("\nAd : %s\n", emp[i].name);
            printf("Meslek : %s\n", emp[i].job);
            printf("Tecrube : %d\n", emp[i].exp);
            printf("Yas : %d\n", emp[i].age);
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Bu ID'ye sahip bir calisan bulunamadi.\n");
    }

    showMenu();
}

void showNum() {
    printf("\nCalisan sayisi: %d\n", num);
    showMenu();
}

void deleteIndex(int i) {
    int j;
    for(j = i; j < (num - 1); j++) {
        strcpy(emp[j].name, emp[j+1].name);
        emp[j].code = emp[j+1].code;
        strcpy(emp[j].job, emp[j+1].job);
        emp[j].exp = emp[j+1].exp;
        emp[j].age = emp[j+1].age;
    }
}

void deleteRecord() {
    int code, i;
    int found = 0;

    printf("\nCalisan silmek icin calisan ID sini giriniz: ");
    scanf("%d", &code);

    for(i = 0; i < num; i++) {
        if(emp[i].code == code) {
            deleteIndex(i);
            num--;
            printf("Basarili bir sekilde silindi.\n");
            found = 1;
            break;
        }
    }

    if(!found) {
        printf("Bu ID'ye sahip bir calisan bulunamadi.\n");
    }

    showMenu();
}

void showMenu() {
    int option;

    printf("\n---------------Calisan Yonetim Sistemi---------------\n");
    printf("Islem Seciniz\n");
    printf("1. Calisan Tablosu olusturunuz\n");
    printf("2. Yeni Calisan ekleyiniz\n");
    printf("3. Calisan siliniz\n");
    printf("4. Calisan Bilgilerini getiriniz\n");
    printf("5. Calisan Sayisini gosteriniz\n");
    printf("6. Cikis yapiniz\n");
    printf("Seciminiz: ");

    scanf("%d", &option);

    if(option == 1) {
        build();
    }
    else if(option == 2) {
        insert();
    }
    else if(option == 3) {
        deleteRecord();
    }
    else if(option == 4) {
        search();
    }
    else if(option == 5) {
        showNum();
    }
    else if(option == 6) {
        printf("Cikis yapiliyor...\n");
        return;
    }
    else {
        printf("Yanlis bir secim yaptiniz.\n");
        showMenu();
    }
}

int main(int argc, char *argv[]) {

    showMenu();

    return 0;
}
