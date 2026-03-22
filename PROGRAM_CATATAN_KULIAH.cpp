#include <stdio.h>

int main() {
    FILE *f;
    char isi[100];

    f = fopen("catatan_kuliah.txt", "a"); 

    printf("Tulis catatan hari ini: ");
    scanf(" %[^\n]s", isi); 

    fprintf(f, "- %s\n", isi);
    fclose(f);

    printf("Catatan tersimpan di catatan_kuliah.txt\n");
    return 0;
}