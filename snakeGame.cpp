#include<iostream>
#include<cstdlib>
#include<conio.h>
using namespace std;
class Snake{
	int rows,columns,end,score=0,length=0,p,l,px,py,prex,prey;
	int snakex,snakey,fruitx,fruity,tailx[200],taily[200];
	bool gameover=false;   
      public:
	Snake()
		{
		cout<<"Enter rows and columns"<<endl;
		cin>>rows>>columns;	
		snakex=rows/2;
	    snakey=columns/2;
	    fruitx=rand()%(rows-1);
	   fruity=rand()%(columns-1);
		}			
void outline()
{
	system("cls");
	
for(int i=0;i<rows;i++)
{
	for(int j=0;j<columns;j++)
	{
		if(i==snakex&&j==snakey)
		{
			cout<<"0";
		
		}
		else if(i==fruitx&&j==fruity)
		{
			cout<<"*";
		}
		else  if(i==0||j==0||i==rows-1||j==columns-1)
		{
		
			cout<<"#";	
		}
		else {
			bool f=false;
			for(int k=0;k<length;k++){
			if(tailx[k]==i&&taily[k]==j){
				cout<<"0";
				f=true;
			}
				
			}
			if(!f)
		{
			cout<<" ";
		}
	}
		
	}
	cout<<endl;
  }
cout<<"Your score :  "<<score<<endl;
}

void snake()
{
	
	tailx[0]=rows/2;
     taily[0]=columns/2;
}
void input()
{
	if(snakex==0||snakey==rows||snakey==0||snakex==columns) 
     {
     	system("cls");
     	cout<<"game is over !!"<<endl;
     	gameover=true;
     	
     	exit(0);
	 }	

    px=tailx[0];
    py=taily[0];
    tailx[0]=snakex;
    taily[0]=snakey;
    for(int i=1;i<length;i++){
    	prex=tailx[i];
    	prey=taily[i];
    	tailx[i]=px;
    	taily[i]=py;
    	px=prex;
    	py=prey;
	}
	for(int i=1;i<length;i++){//tail
	 if(tailx[0]==tailx[i]&&taily[0]==taily[i]){
		system("cls");
		cout<<"snake eat itself your score is : "<<score;
		exit(0);
		}
	}
	cout<<"press w for up || s for down || d for right || a for left"<<endl;
	char ch=getch();
    
	if(ch=='w')
	{
		snakex--;
	}
	else if(ch=='s')
	{
		snakex++;
	}	
	else if(ch=='a')
	{
		snakey--;
	}
	else if(ch=='d')
	{
		snakey++;
	}

	if(snakex==fruitx&&snakey==fruity)
	{		
	label:
	fruitx=rand()%(rows-2);
	if(fruitx==0){
		goto label;
	}
	label2:
	fruity=rand()%(columns-2);
	if(fruity==0){
		goto label2;
	}	
	score+=10;
	length++;
	}	
}
void start(){
	snake();
	while(!gameover)
	{
		outline();
		input();
	}

}
};
int main(){
	Snake obj1;
	obj1.start();
	
}
