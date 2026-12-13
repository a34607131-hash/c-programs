#include<stdio.h>

#include<string.h>
#include<time.h>
/*today we make a game */
int main(){
    srand(time(0));
    
    char name[50];
    printf("\n******************************************\n");
    printf("LET's PIAY \"STONE\",\"PAPER\" AND \"SCISSOR\"\n");
    printf("*******************************************\n");
    printf("Enter the name :");
    scanf("%s", &name);
    printf("\nYOUR NAME\"%s\" MY SELF\"COMPUTER\" YOUR OPPNENT\n",name);
    printf("\n----------------ATLAST WINNER DECLARE----------------\n");
  const char *choice[] = {"stone","paper","scisser"};
    char user_choice[89];
    int choice_score;
    int computer_score;
    const char *computer_choice;

    for(int i=1;i<=3;i++){
        printf(" Round%d:choose \"stone\",\"paper\"or\"scisser\":",i);
        scanf("%s",&user_choice);
        printf("%s you choose in Round%d:\"%s\"\n",name,i,user_choice);
       computer_choice = choice[rand()%3];
        printf("computer%d:we choose:\"%s\"\n",i,computer_choice);
        if(strcmp(user_choice,computer_choice)==0){
            printf("match tie in Round%d\n:",i);
        }
        else if(
            
            strcmp(user_choice,"stone")==0&&strcmp("computer_choice","scisser")==0||
            strcmp(user_choice,"paper")==0&&strcmp("computer_choice","stone")==0||
            strcmp(user_choice,"scisser")==0&&strcmp("computer_choice","paper")==0){
                printf("%s you win Round%d\n:",name,i);
                choice_score++;
            }
        else{
            printf("computer win the match in Round%d\n",i);
            computer_score++;
        }}
        printf("\n======================================================================\n");
        printf("\n~~~~~~~~~~~~~~~~~~~~~~~~FINAL RESULT~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~~\n");
        printf("\n=======================================================================\n");
        if(choice_score>computer_score){
            printf("conguration %s you win get point:%d\n",name,choice_score);
        }
        else if(computer_score > choice_score){
            printf("computer win match with point:%d\n",computer_score);

        }

        
    
    
return 0;}

