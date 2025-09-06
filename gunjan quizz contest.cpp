#include<stdio.h>
struct gunjan{
	int movie;
	int food;
	int flower;
	int restaurant;
	int totmarks;
	int marksm;
	int marksfo;
	int markfl;
	int markres;
	int actor;
	int markact;
	int app;
	int markapp;
	int dine;
	int markdine;
	int outdoor;
	int markout;
	int footwear;
	int marksfoot;
	int place;
	int marksplace;
	int sun;
	int marksun;
	
};
int main()
{
	struct gunjan gd;
	printf("Welcome to HOW WELL YOU KNOW GUNJAN quizz\n\n");
	printf("In this quizz we will be asking you 10 simple questions to know how well you know gunjan\n\n ");
	printf("!!WARNING!!");
	printf("IF YOUR SCORE IS LESS THAN 50,YOU WOULD BE IN GUNJANS BLOCKLIST\n");
	printf("Lets start\n\n\n");
	printf("Gunjans most favourite food?\n");
	printf("Enter 1 for Veg Kofta\nEnter 2 for Mutton\n");
	scanf("%d",&gd.food);
	
	switch(gd.food)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.marksfo=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.marksfo=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans most favourite movie?\n");
	printf("Enter 1 for Harry Potter\nEnter 2 for Narnia\n");
	scanf("%d",&gd.movie);
	
	switch(gd.movie)
	{
		case 1:
			printf("Wrong ans :(\n\n");
			gd.marksm=0;
			break;
		case 2:
			printf("Right answer :) +10\n\n");
			gd.marksfo=10;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans most favourite flower?\n\n");
	printf("Enter 1 for Tulip\nEnter 2 for Sunflower\n\n");
	scanf("%d",&gd.flower);
	
	switch(gd.flower)
	{
		case 1:
			printf("Wrong answer :(\n\n");
			gd.markfl=0;
			break;
		case 2:
			printf("Right answer :) +10\n\n");
			gd.markfl=10;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans most favourite Restaurant?\n");
	printf("Enter 1 for Biryani Inks\nEnter 2 for KFC\n");
	scanf("%d",&gd.restaurant);
	
	switch(gd.restaurant)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.markres=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.markres=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans most favourite actor?\n\n");
	printf("Enter 1 for Shahrukh Khan\nEnter 2 for Tom Cruise\n\n");
	scanf("%d",&gd.actor);
	switch(gd.actor)
	{
		case 1:
			printf("Wrong ans :(\n\n");
			gd.markact=0;
			break;
		case 2:
			printf("Right answer :) +10\n\n");
			gd.markact=10;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjan prefers?\n\n");
	printf("Enter 1 for Snap\nEnter 2 for Insta\n\n");
	scanf("%d",&gd.app);
	switch(gd.app)
	{
		case 1:
			printf("Wrong ans :(\n\n");
			gd.markapp=0;
			break;
		case 2:
			printf("Right answer :) +10\n\n");
			gd.markapp=10;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjan prefers?\n\n");
	printf("Enter 1 for Dine-out\nEnter 2 for Dine-in\n\n");
	scanf("%d",&gd.dine);
	switch(gd.dine)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.markdine=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.markdine=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans prefers?\n\n");
	printf("Enter 1 for heels\nEnter 2 for flats\n\n");
	scanf("%d",&gd.footwear);
	switch(gd.footwear)
	{
		case 1:
			printf("Wrong ans :(\n\n");
			gd.marksfoot=0;
			break;
		case 2:
			printf("Right answer :) +10\n\n");
			gd.marksfoot=10;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans is ?\n\n");
	printf("Enter 1 for Beach Person\nEnter 2 for Mountain Person\n\n");
	scanf("%d",&gd.place);
	switch(gd.place)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.marksplace=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.marksplace=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans prefers?\n\n");
	printf("Enter 1 for Netflix And Chill\nEnter 2 for Clubbing\n\n");
	scanf("%d",&gd.outdoor);
	switch(gd.outdoor)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.markout=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.markout=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	printf("Gunjans Is?\n\n");
	printf("Enter 1 for Sunset Person\nEnter 2 for Sunrise Person\n\n");
	scanf("%d",&gd.sun);
	switch(gd.sun)
	{
		case 1:
			printf("Right ans :) +10\n\n");
			gd.marksun=10;
			break;
		case 2:
			printf("Wrong answer :(\n\n");
			gd.marksun=0;
			break;
		default:
		printf("Invalid number\n\n");
		break;
		 
	}
	
	
			gd.totmarks=gd.marksun+gd.markfl+gd.markres+gd.marksfo+gd.marksm+gd.markact+gd.markapp+gd.markdine+gd.markout+gd.marksfoot+gd.marksplace;
			
			printf("Thank you so much for trying the quizz\n\n");
			if(gd.totmarks>50)
			{
				printf("YOUR SCORE IS %d!!!:\n",gd.totmarks);
				printf("WELL DONE BUDDY!!!!");
			}
			else
			{
				printf("YOUR SCORE IS %d!!!:\n",gd.totmarks);
				printf("WELCOME TO MY BLOCKLIST!!!!");
			}
			
		}
				
	
	

