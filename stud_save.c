#include "student.h"

int save_records(void)
{
    FILE *fp;
    struct student *temp = head;

    fp = fopen("student.dat", "w");
    if (fp == NULL)
    {
        printf("Cannot open file\n");
        return 0;
    }

    while (temp != NULL)
    {
        fprintf(fp, "%d %.2f %s\n", temp->rollno, temp->percentage, temp->name);
        temp = temp->next;
    }

    fclose(fp);
    printf("Records saved\n");
    return 1;
}

void load_records(void)
{
    FILE *fp;
    struct student *newnode;
    int roll;
    float per;
    char name[50];

    fp = fopen("student.dat", "r");
    if (fp == NULL)
        return;

    while (fscanf(fp, "%d %f %49[^\n]", &roll, &per, name) == 3)
    {
        newnode = (struct student *)malloc(sizeof(struct student));
        if (newnode == NULL)
        {
            printf("Memory not allocated\n");
            break;
        }

        newnode->rollno = roll;
        newnode->percentage = per;
        strcpy(newnode->name, name);
        insert_end(newnode);
    }

    fclose(fp);
}
