#include "binary_search.h"

int binary_search(int *data, int length, int target) {
    if (data == nullptr) { // a base case in which data is empty
        return -1;
    }
    int index = length / 2; // initialize the first index to search which is the middle of the array

    // call the helper function which is recursive
    return helperFunction(data, 0, length-1, target, index);
}


int helperFunction(int *data, int front, int back, int target, int index) {
    // base case where nothing is found after we went through all the indexes
    if (back < front) {
        return -1;
    }

    // another base case where we have found the index
    if (data[index] == target) {
        return index;
    }

    // a recursive case in which the index we found is greater than the target value
    if (data[index] > target) {
        back = index - 1; // the back variable is the furthest index we have to search til
        index = (back + front) / 2; // update index which will be in the middle of front and back indexes
        return helperFunction(data, front, back, target, index); // call itself with the updated variables
    }

    // a recursive case in which the index we found is less than the target value
    if (data[front] < target) {
        front = index + 1; // the front variable is the first index we search
        index = (back + front) / 2; // update index which will be in the middle of front and back indexes
        return helperFunction(data, front, back, target, index); // call itself with the updated variables
    }
}
