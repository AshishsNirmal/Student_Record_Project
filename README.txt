Student Record Management System

How to compile (keep all files in one folder):

    make

If make is not available, use:

    gcc stud_*.c -o student

How to run:

    ./student

To remove the build files:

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

Notes:

    student.dat is created when you save, and loaded when the program starts.
    Name should be a single word (no spaces), for example Rahul.
    Name search and name sorting are case sensitive.
