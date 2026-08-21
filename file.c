#include<stdio.h>

struct student{
    int id;
    char name[25];
    int age;
    char city[25];
    int class;
    char father_name[25];
};

int main(){
    FILE *fp;
    FILE *tempfp;
    int choice;
    int deleteid;
    int searchid;
    int student;
    struct student s1;
    struct student temp;
    printf("1. Add Student\n");
    printf("2. Delete Student\n");
    printf("3. Search Student\n");
    printf("4. Update Student Details\n");
    printf("Enter your choice :- ");
    scanf("%d",&choice);


    switch(choice){

    case 1:
        printf("Add Student Selected\n");
        printf("Enter your name :- ");
        scanf("%s",s1.name);
        printf("Enter your age :- ");
        scanf("%d",&s1.age);
        printf("Enter your city :- ");
        scanf("%s",s1.city);
        printf("Enter your class :- ");
        scanf("%d",&s1.class);
        printf("Enter your father's name :- ");
        scanf("%s",s1.father_name);
        int last_id = 999;
        fp = fopen("file.txt","r");
        if(fp != NULL)
        {
            while(fscanf(fp,"%d %s %d %s %d %s",
            &temp.id,
            temp.name,
            &temp.age,
            temp.city,
            &temp.class,
            temp.father_name) == 6)
            {
                last_id = temp.id;
            }
            fclose(fp);
        }
        s1.id = last_id + 1;
        printf("Register Successfully\n");
        printf("Your ID is : %d\n",s1.id);
        fp = fopen("file.txt","a");
        fprintf(fp,"%d %s %d %s %d %s\n",
        s1.id,
        s1.name,
        s1.age,
        s1.city,
        s1.class,
        s1.father_name);
        fclose(fp);
        printf("Data Saved Successfully\n");
        break;



    case 2:
        printf("Delete Student Selected\n");
        printf("Enter student id :- ");
        scanf("%d",&deleteid);
        fp = fopen("file.txt","r");
        tempfp = fopen("temp.txt","w");
        while(fscanf(fp,"%d %s %d %s %d %s",
        &temp.id,
        temp.name,
        &temp.age,
        temp.city,
        &temp.class,
        temp.father_name) == 6)
        {
            if(temp.id != deleteid)
            {
                fprintf(tempfp,"%d %s %d %s %d %s\n",
                temp.id,
                temp.name,
                temp.age,
                temp.city,
                temp.class,
                temp.father_name);
            }
        }
        fclose(fp);
        fclose(tempfp);
        remove("file.txt");
        rename("temp.txt","file.txt");
        printf("Student Deleted Successfully\n");
        break;



    case 3:
        printf("Search Student Selected\n");
        printf("Enter student id :- ");
        scanf("%d",&searchid);
        fp = fopen("file.txt","r");
        while(fscanf(fp,"%d %s %d %s %d %s",
        &s1.id,
        s1.name,
        &s1.age,
        s1.city,
        &s1.class,
        s1.father_name) == 6)
        {
            if(s1.id == searchid)
            {
                printf("\nID : %d",s1.id);
                printf("\nName : %s",s1.name);
                printf("\nAge : %d",s1.age);
                printf("\nCity : %s",s1.city);
                printf("\nClass : %d",s1.class);
                printf("\nFather Name : %s\n",s1.father_name);
            }
        }
        fclose(fp);
        break;



    case 4:
        printf("Update Student Selected\n");
        printf("Enter student id :- ");
        scanf("%d",&student);
        fp = fopen("file.txt","r");
        tempfp = fopen("temp.txt","w");
        while(fscanf(fp,"%d %s %d %s %d %s",
        &s1.id,
        s1.name,
        &s1.age,
        s1.city,
        &s1.class,
        s1.father_name) == 6)
        {
            if(s1.id == student)
            {
                printf("Enter new name :- ");
                scanf("%s",s1.name);
                printf("Enter new age :- ");
                scanf("%d",&s1.age);
                printf("Enter new city :- ");
                scanf("%s",s1.city);
                printf("Enter new class :- ");
                scanf("%d",&s1.class);
                printf("Enter new father name :- ");
                scanf("%s",s1.father_name);
            }
            fprintf(tempfp,"%d %s %d %s %d %s\n",
            s1.id,
            s1.name,
            s1.age,
            s1.city,
            s1.class,
            s1.father_name);
        }
        fclose(fp);
        fclose(tempfp);
        remove("file.txt");
        rename("temp.txt","file.txt");
        printf("Student Updated Successfully\n");
        break;



    default:
        printf("Invalid Choice");
    }
    return 0;
}