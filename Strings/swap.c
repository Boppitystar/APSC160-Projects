int main (void){



}

void swap(char* arr, int i, int j){
    char temp = arr[i];
    arr[i] = arr[j]; 
    arr[j] = temp; 
}

void shuffle(char* arr){
    int len = strlen(arr); 

    for (int i = 0; arr[i] != '\0'; i++){
        swap(arr, i, rand() % len); 
    }
}

//do while 