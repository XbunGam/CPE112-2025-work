#include <stdio.h>
#include <stdlib.h>
#define TABLE_SIZE 13

long long hashTable[TABLE_SIZE];

/* Initialize the hash table by setting all slots to-1 */
void initTable(void) {
    /* TODO 1: Use a for loop from 0 to TABLE_SIZE- 1.
    Set hashTable[i] =-1. */
    for (int i=0; i<TABLE_SIZE; i++) {
        hashTable[i] = -1;
    }
}

/* Insert a key using the Division Method and Linear Probing */
void insertHash(long long key) {
    /* TODO 2:
    a. Calculate the initial index: index = key % TABLE_SIZE.
    b. Use a while loop to check if hashTable[index] is NOT equal to-1.
    If it is occupied, update the index using:
    index = (index + 1) % TABLE_SIZE;
    c. Once the loop finishes (an empty slot is found),
    store the key at hashTable[index].
    */
    int index = key % TABLE_SIZE;
    while(hashTable[index] != -1) {
        index = (index + 1) % TABLE_SIZE;
    }
    hashTable[index] = key;
}

/* Print the contents of the hash table */
void printTable(void) {
    /* TODO 3: Use a for loop from 0 to TABLE_SIZE- 1.
    Print the index and the value stored there.
    Format: printf("Index %d: %lld\n", i, hashTable[i]);
    */
    for (int i=0; i<TABLE_SIZE; i++) {
        printf("Index %d: %lld\n", i, hashTable[i]);
    }
}
void solve(void);

int main(void) {
    solve();
    return 0;
}
void solve(void) {
    long long students[] = {68070503480, 68070503468, 68070503493, 68070503410};
    int n = sizeof(students) / sizeof(students[0]);
    /* TODO 4:
    1. Call initTable() to prepare your array.
    2. Write a for loop that iterates ’i’ from 0 to n- 1.
    Inside the loop, call insertHash(students[i]).
    3. After the loop finishes, call printTable() to show the final result.
    */
    initTable();
    for (int i=0; i<n; i++) {
        insertHash(students[i]);
    }
    printTable();
}