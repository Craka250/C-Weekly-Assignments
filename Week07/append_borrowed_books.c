#include <stdio.h>
#include <string.h>

int main(void) {

    FILE *file;
    char title[200];

    printf("Enter borrowed book title: ");

    if (fgets(title, sizeof(title), stdin) == NULL) {
        printf("Could not read book title.\n");
        return 1;
    }

    /* Remove the newline character */
    title[strcspn(title, "\n")] = '\0';

    if (title[0] == '\0') {
        printf("Book title cannot be empty.\n");
        return 1;
    }

    /* Append mode preserves existing records */
    file = fopen("borrowed_books.txt", "a");

    if (file == NULL) {
        printf("Unable to open file.\n");
        return 1;
    }

    fprintf(file, "%s\n", title);

    fclose(file);

    printf("Book title successfully stored.\n");

    return 0;
}
