#include <stdio.h>
#include <stdlib.h>

typedef void *AnyType;

typedef AnyType Board;
typedef AnyType Value;
typedef AnyType Evaluator;
typedef AnyType SearchTree;

extern Value eval(Board board);

typedef AnyType UserInterface;
typedef AnyType App;
typedef AnyType Mock;

const Mock mock = 1;

typedef UserInterface *WidGet;

UserInterface webApp;
