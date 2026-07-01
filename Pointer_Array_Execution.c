#include <stdio.h>


float add(int a, int b) {
    return (float)(a + b);
}

float subtract(int a, int b) {
    return (float)(a - b);
}

float multiply(int a, int b) {
    return (float)(a * b);
}

float divide(int a, int b) {
    if (b != 0) {
        return (float)a / b;
    } else {
        printf("Error: Division by zero! ");
        return 0.0f;
    }
}

int main() {
        int num1 = 12, num2 = 4;

    float (*func_ptr_array[4])(int, int);


    func_ptr_array[0] = add;
    func_ptr_array[1] = subtract;
    func_ptr_array[2] = multiply;
    func_ptr_array[3] = divide;

    printf("--- Function Pointers Array Execution ---\n\n");


    int i;
	for (i = 0; i < 4; i++) {

        float result = func_ptr_array[i](num1, num2);
        
        printf("Output of [%d] Function: %.2f\n", i + 1, result);
    }

    return 0;
}
