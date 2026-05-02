#include <iostream>

void update_pointer(int** ptr) {
    static int newValue = 100; // Static to ensure it remains valid after the function ends
    printf("Address of newValue inside function: %p\n", (void*)&newValue);
    *ptr = &newValue; // Update the pointer to point to newValue
}
int main() {
    int myNumber = 42;
    int* myPointer = &myNumber; // Store the address of myNumber

    std::cout << "Value of myNumber: " << myNumber << std::endl;
    std::cout << "Address of myNumber (&myNumber): " << &myNumber << std::endl;
    std::cout << "Address stored in myPointer: " << myPointer << std::endl;


    update_pointer(&myPointer); // Pass the address of myPointer
    std::cout << "New value pointed to by myPointer: " << *myPointer << std::endl; // Should print 100
    std::cout << "Address stored in myPointer after update: " << myPointer << std::endl; // Print the new address
    return 0;
}
