#ifndef STMT_H
#define STMT_H

#include <stddef.h>


// Statement Object

typedef enum StmtType {
    PROCCALL_T,
} StmtType;

typedef struct Stmt {
    void* data;
    StmtType kind;
    size_t line_number; // for error reporting
} Stmt;



// Statement Data Structures

typedef struct ProcCall {
    char* proc_name;
    int num_args;
} ProcCall;


#endif