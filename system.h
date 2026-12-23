#ifndef SYSTEM_H
#define SYSTEM_H
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define UF "data/users.dat"
#define CF "data/complaints.dat"
#define TF "data/tasks.dat"
#define FF "data/feedback.dat"
#define NF "data/notifications.dat"
typedef enum {CITIZEN=1,ADMIN,WORKER} Role;
typedef enum {SUBMITTED=1,REVIEWED,ASSIGNED,PROGRESS,RESOLVED,REJECTED} Status;
typedef struct {int id; char name[60],email[80],password[40],phone[24],address[120]; Role role; int active;} User;
typedef struct {int id,citizen;char category[50],description[160],location[120],photo[100],date[24];double lat,lon;int gps,priority;Status status;} Complaint;
typedef struct {int id,complaint,worker,status,code;char date[24];} Task;
typedef struct {int id,complaint,citizen,rating;char comments[160],date[24];} Feedback;
typedef struct {int id,user;char message[180],date[24];} Notice;
void init(void); void line(const char*,char*,size_t); int number(const char*,int,int); void stamp(char*,size_t); int nextid(const char*,size_t);
void notice(int,const char*); void notices(const User*); void registerCitizen(void); int login(Role,User*);
void citizenMenu(const User*);void adminMenu(const User*);void workerMenu(const User*);
void submit(const User*);void track(const User*,int);void myComplaints(const User*);void feedback(const User*);
void allComplaints(void);void assign(void);void users(void);void report(void);void tasks(const User*);void updateTask(const User*);
const char* statusText(Status);
#endif