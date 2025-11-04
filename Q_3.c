//Cat2section_B_Q3

/*
Name: Joseph Mokua
Reg No: PA106/G/28832/25
Description: c file displaying sum ,average 
*/
 
#include <stdio.h>

int inputfile();
int processwriteoutput();
int displayfile();

int inputfile(){
    int num;
    int count = 10;
    FILE *fptr;
    
    fptr = fopen("input.txt", "w");
    if (fptr == NULL){
        printf("Error opening the file for writing\n");
        return 1;
    }
    
    int i;
    printf("Enter 10 integers:\n");
    for(i = 0; i < count; i++){ 
        printf("Integer %d: ", i + 1);
        if (scanf("%d", &num) != 1){
            printf("Invalid input\n"); 
            break;
        }
        fprintf(fptr, "%d\n", num);
    }
    
    fclose(fptr);
    printf("Process successfully executed\n");
    return 0;
}

int processwriteoutput(){
    FILE *fptr;
    int num;
    int sum = 0;
    int count = 0;
    float average = 0.0;
    
    fptr = fopen("input.txt", "r");
    if(fptr == NULL){
        printf("Error occurred (input.txt not found)\n");
        return 1;
    }
    
    while (fscanf(fptr, "%d", &num) == 1){
        sum += num;
        count++;
    }
    fclose(fptr); 
    
    if (count > 0){
        average = (float)sum / count;
    }
    
    fptr = fopen("output.txt", "w");
    if (fptr == NULL){
        printf("Error occurred (output.txt cannot be created)\n");
        return 1;
    }
    
    fprintf(fptr, "Total Processed integers: %d\n", count);
    fprintf(fptr, "Sum of integers: %d\n", sum);
    fprintf (fptr, "Average: %.2f\n", average);
    
    fclose(fptr);
    printf("Calculation complete\n");
    printf("Sum: %d Average: %.2f. Results saved to output.txt\n", sum, average);
    return 0;
}

int displayfile(){
    FILE *fptr;
    char buffer[300]; 
    
    printf("\n-Contents of input.txt-\n");
    fptr = fopen("input.txt", "r");

    if (fptr == NULL){
        printf("Error occurred\n");
        return 1;
    }

    while (fgets(buffer, sizeof(buffer), fptr) != NULL){ 
        printf ("%s", buffer); 
    }
    fclose(fptr); 

    printf("\n-Contents of output.txt-\n");
    fptr = fopen("output.txt", "r");
    if (fptr == NULL){
        printf("Error occurred\n");
        return 1;
    }
    
    while (fgets(buffer, sizeof(buffer), fptr) != NULL){ 
        printf("%s", buffer); 
    }
    
    fclose(fptr);
    return 0;
}

int main(){
    if (inputfile() != 0) {
        return 1;
    }
    
    if (processwriteoutput() != 0) {
        return 1;
    }
    
    displayfile();
    
    return 0;
}

