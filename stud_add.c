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

static void insert_by_roll(struct student *newnode)
{
    struct student *temp;

    if (head == NULL || newnode->rollno < head->rollno)
    {
        newnode->next = head;
        head = newnode;
        return;
    }

    temp = head;
    while (temp->next != NULL && temp->next->rollno < newnode->rollno)
        temp = temp->next;

    newnode->next = temp->next;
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

    insert_by_roll(newnode);

    printf("Record added with roll number %d\n", roll);
}
