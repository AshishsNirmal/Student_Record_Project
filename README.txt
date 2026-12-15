Student Record Management System

   compile: make

or

    gcc stud_*.c -o student

How to run:

    ./student

To remove the .o files:

    make clean

Files:

    Makefile     build instructions for make
    student.h    structure and function declarations
    stud_main.c  main menu
    stud_add.c   add record, find roll number, count nodes
    stud_del.c   delete by roll or name, delete all
    stud_show.c  display the list
    stud_mod.c   modify a record
    stud_save.c  save, load and exit
    stud_sort.c  sort by name or percentage
    stud_rev.c   reverse the list

