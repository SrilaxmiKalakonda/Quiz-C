#include<stdio.h>
#include<conio.h>
main()
{
int ch,x=0;
clrscr();
textcolor(YELLOW);
cprintf("\t\t\tQUIZ GAME\t\t\t");
//clrscr();
//printf("Select a level:\n1.Level 1\n2.Level 2\n3.Level 3\n");
//scanf("%d",&ch);
//switch(ch)
//{
//case 1:
//clrscr();
printf("\b\b\b\b\b\b\b\b\b");
printf("\n\nSelect your choice:\n1.Education\n2.General\n3.Cinema\n");
scanf("%d",&ch);
switch(ch)
{
case 1:
clrscr();
textcolor(YELLOW);
cprintf("Q1:If x=5,y=6 and z=x*y,what is the value of z?");
printf("\n1.11\n2.56\n3.30\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(YELLOW);
cprintf("Q2:What is the fullform of GK?");
printf("\n1.Good king\n2.General knowledge\n3.General kingdom\n");
scanf("%d",&ch);
if(ch==2)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(YELLOW);
cprintf("Q3:What is the atomic number of Helium?");
printf("\n1.1\n2.3\n3.2\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else {
textcolor(RED);
cprintf("Your answer is wrong\n");
}
//clrscr();
printf("\nDo you want to continue playing?\n 1.Yes\t2.No\n");
scanf("%d",&ch);
if(ch==1)
{
printf("General Questions");
clrscr();
textcolor(BLUE);
cprintf("Q1:Who is the prime minister of India?");
printf("\n1.Narendra Modi\n2.Narendra Shah\n3.Amith shah\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answeris correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(BLUE);
cprintf("Q2:How many districts are there in Telangana?");
printf("\n1.31\n2.32\n3.33\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(BLUE);
cprintf("Q3:How many continents are there in the world?");
printf("\n1.Five\n2.Seven\n3.Seventeen\n");
scanf("%d",&ch);
if(ch==2)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
//clrscr();
printf("Do you want to continue playing?\n1.Yes\t2.No\n");
scanf("%d",&ch);
if(ch==1)
{
clrscr();
textcolor(WHITE);
cprintf("Q1:What is Akhil's first movie?");
printf("\n1.Sisindhri\n2.Manam\n3.Hello\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(WHITE);
cprintf("Q2:Who is the hero in Eega?");
printf("\n1.Nani\n2.Nitheen\n3.Navadeep\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(WHITE);
cprintf("Q3:Guess the movie name of Priyathama priythama song.");
printf("\n1.Majunu\n2.Majili\n3.Mr.Perfect\n");
scanf("%d",&ch);
if(ch==2)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
if(x==9)
printf("You scored 5 stars- * * * * *");
else if(x>6&&x<9)
printf("You scored 4 stars- * * * *");
else if(x>=3 && x<=6)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * *");
else if(x==1)
printf("You scored 1 star- *  ");
else
printf("Try again");
getch();
}
//clrscr();
else
{
clrscr();
if(x==6)
printf("You scored 5 starts- * * * * *");
else if(x>=4 && x<6)
printf("You scored 4 stars- * * * *");
else if(x==3)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * *");
else if(x==1)
printf("You scored 1 star- *   ");
else
printf("Better luck next time");
getch();
}}
//clrscr();
else
{
clrscr();
if(x==3)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * *");
else if(x==1)
printf("You scored 1 star- * ");
else
printf("Try next time ");
getch();
}
break;
case 2:
clrscr();
textcolor(WHITE);
cprintf("Q1:Who is the CM of Telangana?");
printf("\n1.Y.S.Jagan\n2.Narendra Modi\n3.Revanth Reddy\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(WHITE);
cprintf("Q2:What is the capital of Goa?");
printf("\n1.Panaji\n2.Hyderabad\n3.Ooty\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(WHITE);
cprintf("Q3:What word is spelled incorrectly in every dictionary?");
printf("\n1.Cafe\n2.Garage\n3.Incorrectly\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
//clrscr();
printf("\nDo you want to continue playing?\n1.Yes\t2.No\n");
scanf("%d",&ch);
clrscr();
if(ch==1)
{
textcolor(BLUE);
cprintf("Q1:Who is the director of Bahubali?");
printf("\n1.S.S.Rajamouli\n2.Shobu Yarlagadda\n3.Sathyagiri\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(BLUE);
cprintf("Q2:In which movie did Tamanna act with hero Ram?");
printf("\n1.Happy Days\n2.Endukante Premanta\n3.Veedokkade\n");
scanf("%d",&ch);
if(ch==2)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(BLUE);
cprintf("\nQ3:Rana and Ileana movie?");
printf("\n1.Nene Raju Nene Manthri\n2.Andala Rakshasi\n3.Nenu Naa Rakshasi\n");
scanf("%d",&ch);
if(ch==3)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
if(x==6)
printf("You scored 5 stars- * * * * *");
else if(x>=4&&x<6)
printf("You scored 4 stars- * * * *");
else if(x==3)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * * ");
else if(x==1)
printf("You scored 1 star- * ");
else
printf("Better luck next time");
getch();
}else
{
clrscr();
if(x==3)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * *");
else if(x==1)
printf(" You scored 1 star- * ");
else
printf("Try next time");
getch();
}
break;
case 3:
clrscr();
textcolor(WHITE);
cprintf("Q1:Who is the director of Balagam?");
printf("\n1.Venu\n2.Shekhar Kammula\n3.Sandeep Raj\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(BLUE);
cprintf("Q2:Who is the hero in Paagal movie?");
printf("\n1.Tharun Bhaskar\n2.Vishwak Sen\n3.Vijay Devarakonda\n");
scanf("%d",&ch);
if(ch==2)
{
textcolor(GREEN);
cprintf("Your answer is correct\n");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong\n");
}
getch();
clrscr();
textcolor(WHITE);
cprintf("Q3:Which movie did Sr.NTR play 3 roles?");
printf("\n1.Daana Veera Soora Karna\n2.Bheeshma\n3.Mana desam\n");
scanf("%d",&ch);
if(ch==1)
{
textcolor(GREEN);
cprintf("Your answer is correct");
x=x+1;
}
else
{
textcolor(RED);
cprintf("Your answer is wrong");
}
getch();
clrscr();
if(x==3)
printf("You scored 3 stars- * * *");
else if(x==2)
printf("You scored 2 stars- * *");
else if(x==1)
printf("You scored 1 star- * ");
else
printf("Try hard");
getch();
break;
default:
printf("No such option");
break;
}
return 0;
}




