#include <stdio.h>

// 1. Chaar alag-alag functions jo integers receive karte hain aur float return karte hain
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
    // Test karne ke liye do integer values
    int num1 = 12, num2 = 4;

    // 2. Array of 4 function pointers banana
    // Yeh syntax 'float' return karne wale aur 'int, int' parameters lene wale functions ke liye hai
    float (*func_ptr_array[4])(int, int);

    // Array ke andar functions ke addresses assign karna
    func_ptr_array[0] = add;
    func_ptr_array[1] = subtract;
    func_ptr_array[2] = multiply;
    func_ptr_array[3] = divide;

    printf("--- Function Pointers Array Execution ---\n\n");

    // 3. Loop ka use karke array ke har address se function ko call karna
    int i;
	for (i = 0; i < 4; i++) {
        // Function pointer array se call karna
        float result = func_ptr_array[i](num1, num2);
        
        printf("Function [%d] ka output: %.2f\n", i + 1, result);
    }

    return 0;
}
