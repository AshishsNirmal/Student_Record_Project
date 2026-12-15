#ifndef STUDENT_H
#define STUDENT_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct student
{
    int rollno;
    char name[50];
    float percentage;
    struct student *next;
} sll;

void clear_buffer(void);

void stud_add(sll **);
int find_roll(sll *);
int countnode(sll *);

void stud_del(sll **);
void delete_roll(sll **);
void delete_name(sll **);
void stud_deleteall(sll **);
void free_all(sll **);

void stud_show(sll *);
void print_heading(void);
void print_node(sll *);

void stud_mod(sll *);
void modify_roll(sll *);

int stud_save(sll *);
void read_file(sll **);
void stud_exit(sll **);

void stud_sort(sll **);
void sort_name(sll **);
void sort_percentage(sll **);

void stud_reverse(sll **);

#endif
