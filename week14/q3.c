#include <stdio.h>
#include <string.h>

typedef struct {
    int id;
    char title[150];
    char author[100];
    float price;
} Book;

static void clear_input_buffer(void) {
    int ch;
    while ((ch = getchar()) != '\n' && ch != EOF) {
    }
}

int main(void) {
    Book book;

    printf("Enter Book ID: ");
    if (scanf("%d", &book.id) != 1) {
        printf("Invalid Book ID.\n");
        return 1;
    }
    clear_input_buffer();

    printf("Enter Book Title: ");
    if (fgets(book.title, sizeof(book.title), stdin) == NULL) {
        printf("Invalid Book Title.\n");
        return 1;
    }
    book.title[strcspn(book.title, "\n")] = '\0';

    printf("Enter Author Name: ");
    if (fgets(book.author, sizeof(book.author), stdin) == NULL) {
        printf("Invalid Author Name.\n");
        return 1;
    }
    book.author[strcspn(book.author, "\n")] = '\0';

    printf("Enter Price: ");
    if (scanf("%f", &book.price) != 1) {
        printf("Invalid Price.\n");
        return 1;
    }

    printf("\n=== Book Details ===\n");
    printf("Book ID : %d\n", book.id);
    printf("Title   : %s\n", book.title);
    printf("Author  : %s\n", book.author);
    printf("Price   : %.2f\n", book.price);

    return 0;
}
