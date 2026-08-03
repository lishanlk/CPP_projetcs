#include <stdio.h>
#include <string.h>

char name[20];
char sub[][15] = {"Malayalam","English","Biology","Chemistry","Physics","Maths"};
int grade[6];
int rollnum,percentage,result,sum = 0;

int main()
{
    printf("STUDNET GRADE SYSTEM\n");
    printf("Enter the student details\n");
    printf("Name :");
    fgets(name, sizeof(name), stdin);
    printf("Roll Number :");
    scanf("%d", &rollnum);
    name[strcspn(name, "\n")] = '\0';
    
    printf("Enter The Marks\n");
    for(int i=0;i<6;i++){
        printf("%s :",sub[i]);
        scanf("%d",&grade[i]);
        sum += grade[i];
        
    }
    
    percentage = (sum*100)/400;

    
    if(percentage>=90){
        printf("Grade A, %d%",percentage);
    }else if(percentage>=80){
        printf("Grade B, %d%",percentage);
    }else if(percentage>=70){
        printf("Grade C, %d%",percentage);
    }else if(percentage>=60){
        printf("Grade D, %d%",percentage);
    }else if(percentage<=60){
        printf("Fail\n");
    }else{
        printf("Something wrong! Pleace Re-Enter");
    }
    
    
    return 0;
}