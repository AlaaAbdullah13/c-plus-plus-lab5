#include <iostream>

using namespace std;


void swapUsingAddition(int &a, int &b) {
   
    a = a + b;
    b = a - b;
    a = a - b;
}


void swapUsingXOR(int &a, int &b) {
    a = a ^ b;
    b = a ^ b;
    a = a ^ b;
}


void swapUsingMultiplication(int &a, int &b) {
    
    if (a == 0 || b == 0) {
        return; 
    }
    a = a * b;
    b = a / b;
    a = a / b;
}

// Helper function to display values before and after swap
void demonstrateSwap(int val1, int val2, const string& methodName, void (*swapFunc)(int&, int&)) {
    int a = val1;
    int b = val2;

    cout << "\n--- Method: " << methodName << " ---\n";
    cout << "Before Swap: a = " << a << ", b = " << b << endl;

    // Call the specific swap function
    swapFunc(a, b);

    cout << "After Swap:  a = " << a << ", b = " << b << endl;
}

int main() {
    cout << "--- Demonstrating Swapping without Temp Variable ---\n";

    // Values for testing
    int val1 = 15;
    int val2 = 30;
    
    // 1. Swap using Addition/Subtraction
    demonstrateSwap(val1, val2, "Addition and Subtraction", swapUsingAddition);
    
    // 2. Swap using XOR (Bitwise Operation)
    demonstrateSwap(val1, val2, "Bitwise XOR", swapUsingXOR);

    // 3. Swap using Multiplication/Division
    demonstrateSwap(val1, val2, "Multiplication and Division", swapUsingMultiplication);
    
    return 0;
}