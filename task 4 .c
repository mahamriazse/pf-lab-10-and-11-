#include <stdio.h>
#include <string.h>

struct Movie {
    char title[50];
    char genre[20];
    char director[50];
    int year;
    float rating;
};

int main() {
    struct Movie movies[100];
    int count = 0;
    int choice;
    char searchGenre[20];
    int found = 0;

    while (1) { 
        printf("\nMovie Manager\n");
        printf("1. Add New Movie\n");
        printf("2. Search Movie by Genre\n");
        printf("3. Display All Movies\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        getchar(); 

        switch (choice) {
            case 1:  // Add new movie
                if (count >= 100) {
                    printf("Movie list full!\n");
                    break;
                }

                printf("Enter movie title: ");
                fgets(movies[count].title, 50, stdin);
                movies[count].title[strcspn(movies[count].title, "\n")] = '\0';

                printf("Enter genre: ");
                fgets(movies[count].genre, 20, stdin);
                movies[count].genre[strcspn(movies[count].genre, "\n")] = '\0';

                printf("Enter director: ");
                fgets(movies[count].director, 50, stdin);
                movies[count].director[strcspn(movies[count].director, "\n")] = '\0';

                printf("Enter release year: ");
                scanf("%d", &movies[count].year);

                printf("Enter rating: ");
                scanf("%f", &movies[count].rating);
                getchar();

                count++;
                printf("Movie added successfully!\n");
                break;

            case 2:  // Search by genre
            {
               
                printf("Enter genre to search: ");
                fgets(searchGenre, 20, stdin);
                searchGenre[strcspn(searchGenre, "\n")] = '\0';

                for (int i = 0; i < count; i++) {
                    if (strcmp(movies[i].genre, searchGenre) == 0) {
                        printf("\nTitle: %s\n", movies[i].title);
                        printf("Genre: %s\n", movies[i].genre);
                        printf("Director: %s\n", movies[i].director);
                        printf("Year: %d\n", movies[i].year);
                        printf("Rating: %.1f\n", movies[i].rating);
                        found = 1;
                    }
                }

                if (!found)
                    printf("No movies found in genre '%s'.\n", searchGenre);
                break;
            }

            case 3:  
                if (count == 0) {
                    printf("No movies added yet.\n");
                } else {
                    for (int i = 0; i < count; i++) {
                        printf("\nTitle: %s\n", movies[i].title);
                        printf("Genre: %s\n", movies[i].genre);
                        printf("Director: %s\n", movies[i].director);
                        printf("Year: %d\n", movies[i].year);
                        printf("Rating: %.1f\n", movies[i].rating);
                    }
                }
                break;

            case 4:  
                printf("Exiting Movie Manager.\n");
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}

