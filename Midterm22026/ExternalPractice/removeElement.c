int removeElement(int nums[], int size, int val) {
    int read, write = 0;
    for (read = 0; read < size; read++) {
        if (nums[read] != val) {        /* keep it */
            nums[write] = nums[read];
            write++;
        }
    }
    return write;
}