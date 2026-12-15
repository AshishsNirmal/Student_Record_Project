#include "student.h"

struct student *find_roll(int roll)
{
    struct student *temp = head;

    while (temp != NULL)
    {
        if (temp->rollno == roll)
            return temp;
        temp = temp->next;
    }
    return NULL;
}

void insert_end(struct student *newnode)
{
    struct student *temp;

    newnode->next = NULL;

    if (head == NULL)
    {
        head = newnode;
        return;
    }

    temp = head;
    while (temp->next != NULL)
        temp = temp->next;

    temp->next = newnode;
}

void add_record(void)
{
    struct student *newnode;
    int roll = 1;

    newnode = (struct student *)malloc(sizeof(struct student));
    if (newnode == NULL)
    {
        printf("Memory not allocated\n");
        return;
    }

    while (find_roll(roll) != NULL)
        roll++;

    newnode->rollno = roll;
    read_name(newnode->name);
    newnode->percentage = read_percentage();

    insert_end(newnode);

    printf("Record added with roll number %d\n", roll);
}
