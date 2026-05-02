#include <stdio.h>
#include <stdlib.h>
#define TABLE_SIZE 20

typedef struct {
    int audio_id;
    int frequency;
} HashEntry;

HashEntry table[TABLE_SIZE];

/* Initialize the hash table */
void initTable(void) {
    /* TODO 1: Loop from 0 to TABLE_SIZE- 1.
    Set table[i].audio_id =-1 to mark it as empty.
    Set table[i].frequency = 0.
    */
    for (int i=0; i<TABLE_SIZE; i++) {
        table[i].audio_id = -1;
        table[i].frequency = 0;
    }
}

/* Insert ID into Hash Table or increment frequency if it already exists */
void insertAndCount(int id) {
    /* TODO 2:
    a. Calculate initial index: index = id % TABLE_SIZE.
    b. Use a while loop to handle collisions. Loop condition:
    (table[index].audio_id !=-1 AND table[index].audio_id != id)
    Inside the loop: index = (index + 1) % TABLE_SIZE;
    c. After the loop, you have the right index.
    If table[index].audio_id is-1:
    Set the audio_id to ’id’ and frequency to 1.
    Else (it already exists):
    Increment the frequency by 1.
    */
    int index = id % TABLE_SIZE;
    while (table[index].audio_id != -1 && table[index].audio_id != id) {
        index = (index + 1) % TABLE_SIZE;
    }

    if (table[index].audio_id == -1) {
        table[index].audio_id = id;
        table[index].frequency = 1;
    } else {
        table[index].frequency++; 
    }
}
/* Scan the table and print sounds that appear 5 or more times */
void findViralSounds(void) {
    printf("Viral Brainrot Sounds (appeared 5 or more times):\n");
    /* TODO 3: Loop through the entire table (0 to TABLE_SIZE- 1).
    If table[i].audio_id is NOT-1 AND table[i].frequency >= 5:
    Print the audio ID and its frequency.
    */
    for (int i=0; i<TABLE_SIZE; i++) {
        if (table[i].audio_id != -1 && table[i].frequency >= 5) {
            printf("Audio ID %d (Frequency: %d)\n", table[i].audio_id, table[i].frequency);
        } 
    }
}
void solve(void);
int main(void) {
    solve();
    return 0;
}
void solve(void) {
    /* A larger feed of 20 videos. There are exactly 3 viral sounds here. */
    int feed[] = {
        101, 777, 404, 777, 777, 202, 777, 101, 999, 999,
        101, 888, 999, 999, 777, 101, 888, 999, 101, 777
    };

    int n = sizeof(feed) / sizeof(feed[0]);
    /* TODO 4:
    1. Call initTable()
    2. Use a for-loop to iterate through the ’feed’ array.
    Inside the loop, call insertAndCount(feed[i]).
    3. Call findViralSounds() to print the results.
    */
    initTable();
    for (int i=0; i<n; i++) {
        insertAndCount(feed[i]);
    }
    findViralSounds();
}