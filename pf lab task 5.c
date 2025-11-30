#include <stdio.h>
#include <string.h>

struct Player {
    char name[50];
    int age;
    char position[20];
};

struct Team {
    char name[50];
    char sport[30];
    struct Player players[50]; // maximum 50 players
    int playerCount;
};

// Add a player to the team
void addPlayer(struct Team *t) {
    if(t->playerCount >= 50) {
        printf("Team is full!\n");
        return;
    }

    printf("Enter player name: ");
    scanf(" %[^\n]", t->players[t->playerCount].name);
    printf("Enter age: ");
    scanf("%d", &t->players[t->playerCount].age);
    printf("Enter position: ");
    scanf(" %[^\n]", t->players[t->playerCount].position);

    t->playerCount++;
}

// Search players by position
void searchByPosition(struct Team t, char pos[]) {
    int found = 0;
    printf("\nPlayers in position '%s':\n", pos);
    for(int i = 0; i < t.playerCount; i++) {
        if(strcmp(t.players[i].position, pos) == 0) {
            printf("%s, Age: %d\n", t.players[i].name, t.players[i].age);
            found = 1;
        }
    }
    if(!found) printf("No player found in this position.\n");
}

// Display team details
void displayTeam(struct Team t) {
    printf("\nTeam Name: %s\n", t.name);
    printf("Sport: %s\n", t.sport);
    printf("Players (%d):\n", t.playerCount);
    for(int i = 0; i < t.playerCount; i++) {
        printf("%s, Age: %d, Position: %s\n", t.players[i].name, t.players[i].age, t.players[i].position);
    }
}

int main() {
    struct Team t;
    t.playerCount = 0;

    printf("Enter team name: ");
    scanf(" %[^\n]", t.name);
    printf("Enter sport: ");
    scanf(" %[^\n]", t.sport);

    int n;
    printf("Enter number of players to add: ");
    scanf("%d", &n);

    for(int i = 0; i < n; i++) {
        printf("\nAdding player %d:\n", i + 1);
        addPlayer(&t);
    }

    displayTeam(t);

    char pos[20];
    printf("\nEnter position to search: ");
    scanf(" %[^\n]", pos);
    searchByPosition(t, pos);

    return 0;
}

