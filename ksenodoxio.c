#include <stdio.h>

int main(void)
{
	int x,i,time,kostos,extra,total;//extra=kostos eksipiretisis,total=synoliko kostos
	int y; // an o xristis einai sigouros gia thn paragelia
	x=0;
	i=0;
	kostos=0;
	total=0;
	
	printf("what is the time ?\n");
	scanf("%d",&time);
	
	//continue - flag
	
	if(time>=  60 && time< 100 || time>= 160 && time< 200 || time>= 260 && time< 300 || 
	   time>= 360 && time< 400 || time>= 460 && time< 500 || time>= 560 && time< 600 ||
	   time>= 660 && time< 700 || time>= 760 && time< 800 || time>= 860 && time< 900 || 
	   time>= 960 && time<1000 || time>=1060 && time<1100 || time>=1160 && time<1200 ||
	   time>=1260 && time<1300 || time>=1360 && time<1400 || time>=1460 && time<1500 || 
	   time>=1560 && time<1600 || time>=1660 && time<1700 || time>=1760 && time<1800 ||
	   time>=1860 && time<1900 || time>=1960 && time<2000 || time>=2060 && time<2100 || 
	   time>=2160 && time<2200 || time>=2260 && time<2300 || time>=2360 && time<2400 ||
	   time>2400)
	   
	   printf("Learn the time its not that hard");
	else
	{
		printf("\n             MENU            \n");
		printf("------------------------------\n");
		printf("1. Poto kai ksiroi karpoi\n");
		printf("2. Plhres Prwino\n");
		printf("3. Mpifteki\n");
		printf("4. Makaronia me kyma\n");
		printf("5. Eksodos\n");
		printf("------------------------------\n");
		scanf("%d",&i);
		
		while(i!=5)
		{
		
			switch(i)
			{
				case 1:
					{
						if (time>=0000 && time<0600)
						{
							kostos=7;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						else 
						{
							extra=2;
							kostos=7+extra;
							printf("Kostos paragelias einai %d euro.",kostos);
							printf(" Perilambanei %d euro kostos eksipiretisis.\n",extra);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						break;
					}
				case 2:
					{
						if (time>=0600 && time<=1159)
						{
							kostos=5;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						else 
						{
							extra=2;
							kostos=5+extra;
							printf("Kostos paragelias einai %d euro.",kostos);
							printf(" Perilambanei %d euro kostos eksipiretisis.\n",extra);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						break;		
					}
				case 3:
					{
						if (time>=1200 && time<=1759)
						{
							kostos=9;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						else 
						{
							extra=3;
							kostos=9+extra;
							printf("Kostos paragelias einai %d euro.",kostos);
							printf(" Perilambanei %d euro kostos eksipiretisis.\n",extra);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}	
						break;
					}
				case 4:
					{
						if (time>=1800 && time<=2400)
						{
							kostos=8;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}
						else 
						{
							extra=3;
							kostos=8+extra;
							printf("Kostos paragelias einai %d euro.",kostos);
							printf(" Perilambanei %d euro kostos eksipiretisis.\n",extra);
							printf("Eiste sigouros gia thn paragelia an nai patiste '0' ");
							scanf("%d",&y);
							if (y!=0)
							{
								kostos=0;
							}
							total=total+kostos;
							printf("Kostos paragelias einai %d euro\n",kostos);
							printf("===================================\n\n");
						}	
						break;
					}
				default :
					{
						printf("error\n");
						break;	
					}	
			}
				
				printf("             MENU            \n");
				printf("------------------------------\n");
				printf("1. Poto kai ksiroi karpoi\n");
				printf("2. Plhres Prwino\n");
				printf("3. Mpifteki\n");
				printf("4. Makaronia me kyma\n");
				printf("5. Eksodos\n");
				printf("------------------------------\n");
				scanf("%d",&i);
				
		}
	
		printf("\nThe total of the order is %d euro.\n",total);
		printf("---------------------------------------\n");
			
		if (time>=0000 && time<0600)
			printf("Kalo vradu\n");
			
		else if (time>=0600 && time<=1159)
			printf("Kalhmera\n");
		
		else if (time>=1200 && time<=1759)
			printf("Kalo mesimeri\n");
			
		else if (time>=1800 && time<=2400)
			printf("Kalo apogeuma\n");			
	}
	
	return 0;
}
	
