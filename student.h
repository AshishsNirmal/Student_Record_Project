#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
};

extern struct student *head;

void clear_buffer(void);
char read_choice(void);
int read_int(void);
float read_percentage(void);
void read_name(char name[]);

struct student *find_roll(int roll);
void insert_end(struct student *newnode);

void add_record(void);
void delete_record(void);
void delete_all(void);
void free_list(void);
void show_list(void);
void print_heading(void);
void print_student(struct student *temp);
void modify_record(void);
int save_records(void);
void load_records(void);
void sort_list(void);
void reverse_list(void);

#endif
