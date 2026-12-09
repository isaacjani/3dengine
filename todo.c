#include <stdio.h>

int main() {
    FILE *wfile = fopen("data.txt", "a");
    FILE *rfile = fopen("data.txt", "r");

    char buffer[1000];

    if (rfile == NULL) {
        printf("Unable to open file\n");
    }

    printf("Todo list\n");
    printf("---------\n");
    while (fgets(buffer, sizeof(buffer), rfile))
        printf("%s", buffer);
    printf("\n---------\n");

    printf("Press e to add to the list\n");

    char character = getchar();
    char e = 'e';
    if (character == 'e') {
        char a[1000];
        printf("Write here: ");
        scanf("%s", a);
        fprintf(wfile, "\n%s", a);
    }
    fclose(rfile);
    fclose(wfile);
    return 0;
}
