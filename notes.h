#ifndef NOTES_H
#define NOTES_H

struct Note
{
    char subject[50];
    char department[20];
    char title[100];
    float price;
};

void addNote();
void showNotes();

#endif