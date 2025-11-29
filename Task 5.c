#include<stdio.h>
#include<string.h>

struct player{
	char name[20];
	int age;
	char position[30];
};

struct team{
	char name[20];
	char sport[20];
	struct player players[20];
	int playerCount;
};

void Addplayer(struct team *T){
	int i, n;
	printf("\nEnter the number of players: ");
	scanf("%d", &n);
	
	for(i=0;i<n;i++){
		printf("\nEnter player name: ");
		scanf(" %[^\n]", T->players[i].name);
		
		printf("Enter player age: ");
		scanf("%d", &T->players[i].age);
		
		printf("Enter player position: ");
		scanf(" %[^\n]",T->players[i].position);
	}
	
	T->playerCount = n;
}

void searchPos(struct team T){
	char pos[50];
	int i;
	
	printf("\n\nEnter position to search: ");
	scanf(" %[^\n]",pos);
	
	for(i=0;i<T.playerCount;i++){
		if(strcmp(T.players[i].position,pos)==0){
			printf("%s\n",T.players[i].name);
		}
	}
}

void display(struct team T){
	int i;
	printf("\nTeam Name: %s", T.name);
	printf("\nTeam Sport: %s", T.sport);
	
	printf("\nPlayers of the team: ");
	for(i=0; i<T.playerCount; i++){
		printf("\n\nPlayer %d:\n	Player Name: %s\n	Age: %d\n	Position: %s", i+1, T.players[i].name, T.players[i].age, T.players[i].position);
	}
}
	
int main(){
	
	struct team T;
	
	printf("\nEnter team name: ");
    scanf(" %[^\n]", T.name);

    printf("\nEnter sport: ");
    scanf(" %[^\n]", T.sport);	
	
	Addplayer(&T);
	display(T);
	searchPos(T);	
	
	return 0;
}
