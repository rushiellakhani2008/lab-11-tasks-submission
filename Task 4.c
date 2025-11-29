#include <stdio.h>
#include <string.h>

struct movies {
    char title[100];
    char genre[100];
    char director[100];
    int year;
    float rating;
};

void addMovie(struct movies *m1) {
    printf("\nEnter title of the movie: ");
    scanf(" %[^\n]", m1->title);

    printf("Enter genre of the movie: ");
    scanf(" %[^\n]", m1->genre);

    printf("Enter director of the movie: ");
    scanf(" %[^\n]", m1->director);

    printf("Enter releasing year of the movie: ");
    scanf("%d", &m1->year);

    printf("Enter rating of the movie: ");
    scanf("%f", &m1->rating);
}

void Display(struct movies m1) {
    printf("\n");
    printf("Title of the movie: %s\n", m1.title);
    printf("Genre of the movie: %s\n", m1.genre);
    printf("Director of the movie: %s\n", m1.director);
    printf("Releasing year of the movie: %d\n", m1.year);
    printf("Rating of the movie: %.2f\n", m1.rating);
}

void search(struct movies m1[], int count) {
    char genre[50];
    int i;
    printf("\n\nEnter genre to search: ");
    scanf(" %[^\n]", genre);

    printf("\n-Search Results-\n");
    for (i = 0; i < count; i++) {
        if (strcmp(m1[i].genre, genre) == 0) {
            Display(m1[i]);
        }
    }
}

int main() {
    struct movies m[100];
    int count = 0;
    int i, n;

    printf("How many movies do you want to add? ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        addMovie(&m[count]);
        count++;
    }

    printf("\nAll Movies\n");
    for (i = 0; i < count; i++) {
        Display(m[i]);
    }

    search(m, count);

    return 0;
}
