#include<stdio.h>

struct flight{
	int fNumber;
	char Departure[30];
	char Destination[30];
	int seat;
	char date[30];
};

void display(struct flight f1){
	
	printf("\n");
	printf("Flight number: %d\n", f1.fNumber);
	printf("Departure city: %s\n", f1.Departure);
	printf("Destination city: %s\n", f1.Destination);
	printf("Seats available: %d\n", f1.seat);
	printf("Date: %s\n", f1.date);
} 

void Bookseat(struct flight *f1){
	int count;
	printf("Enter seats to book: ");
	scanf("%d",&count);
	
	if(f1->seat > 0){
		f1->seat = f1->seat-count;
		printf("SEAT BOOKED\n");
		printf("Remaining seats: %d",f1->seat);
	}
	else{
		printf("invalid");
	}
}

int main(){
	
	struct flight f1 = {101,"Karachi","Lahore",25,"12-12-2055"};
	display(f1);
	Bookseat(&f1);
	printf("\n\n\n\n");
	struct flight f2 = {102,"Lahore","Karachi",55,"12-12-2056"};
	display(f2);
	Bookseat(&f2);
	
	return 0;
}









