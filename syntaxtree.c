#include "syntaxtree.h"

int st_test() {
    

    return 0;
}

// Planning:

// First we have the Statements and Expressions section. This will be used to determine everything the Syntax Tree is going to need.

// Second will be the Syntax Tree section. The structs that make up this will contain the final version of what should be executed by the interpreter


// Statements and Expressions section
/*
    Every statement needs to have a reference back to the token it came from, so error reporting can point to where the error came from
    TBD: Should the final Syntax Tree still contain line numbers for broad runtime error location eporting?

    The first Statement will always be the Main block
    blocks will have an id - or should I just use the memory address of the struct? idk figure out later

    To keep things simpler for right now we will have only 5 types, could change later
    Boolean
    Number
    String
    List
    Any

    Because the creators of the APCSP Pseudocode did not specify,
    I have to assume that all variables could be assigned any value of any type.
    As of right now, I plan on having them store the current variable type in the first byte of the variable's data
    That sounds like a bad idea for some reason but I can't think of any reason it isn't fine so I'm doing it




    Disclaimer: I made these definitions up for the purposes of my planning. They might be totally wrong
    A statement is a line/section of code that does something but does not resolve to a value
    An expression is a line/section of code that resolves to a value



    STATEMENTS:

    enum StatementType {
        // indicates the start of a block
        // *data: unsigned long block_id (for scope usage) - probably going to be the memory address of smthn idk
        BLOCKSTARTT

        // indicates that the next token could be a VARASSIGNSTMT
        // *data: variable name (NULL-terminated char*)
        VART

        // adds a variable name to the list of in-scope variable names
        // and indicates that the next token could be a VARASSIGNSTMT
        // *data: variable name (NULL-terminated char*)
        VARDEFT

        // indicates the next stmt will be the value to assign to the previous stmt (which must be a variable)
        // *data: nothing here yet :)
        VARASSIGNT,

        // adds a function name to the list of functions names (figure out later)
        // indicates that the following Statements will be VARDEFSTMTs until a BLOCKSTMT is reached
        // as the following VARDEFSTMTs are read they will also record the function signature of the function
        // *data: function name (NULL-terminated char*)
        PROCDEFT,

        // calls the function with the name given in data
        // indicates that the following statements will be VARDEFs and VARASSIGNs until a BLOCKSTART is reached
        // *data: function name (NULL-terminated char*)
        PROCCALLT,

        // writes the data in the following statement to the designated memory address for returns (make later)
        // *data: possibly the return type? not sure yet
        RETURNT,

        // 
        IFT,
        IFELSET,

        REPEATNT
        REPEATUNTILT,
        FOREACHT,

        // end of block stmt
        // *data: prob nothing
        BLOCKENDT,
    }

    struct Statement {
        void* data;
        StatementType kind;
    }

    Elaboration on some of the statement types:

    Variable Definition
    // each bit will be a flag for some information about how the variable is used
    // Bit     | 8 | 7 | 6 | 5 |   4    |    3    |   2   | 1
    // Meaning |   |   |   |   | string | integer | float | boolean
    unsigned char flags;



    VARIABLES:

    enum VariableType {
        BOOLT,
        NUMT,
        STRT,
        ANYT,
    }
    struct Variable {
        // basic information
        char* name;
        VariableType kind;
        void* data;

        metadata (things that the interpreter will probably need to know about the variable):

        // Block* scope; // when the variable should go out of scope
        
        
    }



    EXPRESSIONS:

    enum BoolExprType {
        BOOLPROCT, // procedure that returns a bool
        ANYPROCT, // kinda hate that I gotta add any variants to everything now

        BOOLVART, // variable of type 'Boolean'
        ANYVART, // variable of type 'Any'

        // comparison operations using EQ, NEQ, GT, LT, GTEQ, LTEQ, AND, OR
        // both sides of the comparison operator must be of the same type
        BOOLCMPT,
        NUMCMPT,
        STRCMPT,
        ANYCMPT, // of course if either has the any type we have to do the check at runtime but they do still have to be the same
    }

    // expression that returns a bool
    struct BoolExpr {
        void* data;
        BoolExprType kind;
    }


    enum NumExprType {
        NUMPROCT,

        NUMVART,

        ADDOPT,
        SUBOPT,
        MULTOPT,
        DIVOPT,

        // again, operations involving 'any' types need to be evaluated at runtime
        ANYADDOPT,
        ANYSUBOPT,
        ANYMULTOPT,
        ANYDIVOPT,

        NUMLITERALT,
    }

    // expression that returns a number
    struct NumExpr {
        void* data;
        NumExprType kind;
    }

*/