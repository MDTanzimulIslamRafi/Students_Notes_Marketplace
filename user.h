#ifndef USER_H
#define USER_H

struct User
{
 char name[50];
 char email[100];
 char password[50];
 char department[20];
};

 extern struct User currentUser;

 void signUp();
 int login();
 void showProfile();

 #endif