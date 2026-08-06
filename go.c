#include <stdio.h>
#include <stdlib.h>

typedef void *AnyType;

typedef AnyType Board;
typedef AnyType Evaluator;

extern int eval(Board board);
