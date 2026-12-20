
#ifndef ARRAYS_H
#define ARRAYS_H

// Task11

struct date {
    int d;
    int m;
    int y;
};

struct plant {
    int kod;
    int vid;
    struct date posad;
    float height;
    int poliv;
};

typedef struct plant Plant;

void show(Plant p);

void find_plants(Plant a[], int n, float porog);


// Task14

const int* findValue(const int* a, int n, int value);


// Task17

int* new_array(int* a, int n, int x, int* new_n);

#endif
