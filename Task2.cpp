#include <iostream>
#include <iomanip>
using namespace std;

// Function to print number pyramid
void printNumberPyramid(int rows) {
    cout << "\n=== Number Pyramid ===" << endl;
    for (int i = 1; i <= rows; i++) {
        // Print spaces
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        // Print numbers
        for (int k = 1; k <= i; k++) {
            cout << k << " ";
        }
        cout << endl;
    }
}

// Function to print inverted number pyramid
void printInvertedPyramid(int rows) {
    cout << "\n=== Inverted Number Pyramid ===" << endl;
    for (int i = rows; i >= 1; i--) {
        // Print spaces
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        // Print numbers
        for (int k = 1; k <= i; k++) {
            cout << k << " ";
        }
        cout << endl;
    }
}

// Function to print Floyd's triangle
void printFloydsTriangle(int rows) {
    cout << "\n=== Floyd's Triangle ===" << endl;
    int num = 1;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= i; j++) {
            cout << num++ << " ";
        }
        cout << endl;
    }
}

// Function to print Pascal's triangle
void printPascalsTriangle(int rows) {
    cout << "\n=== Pascal's Triangle ===" << endl;
    for (int i = 0; i < rows; i++) {
        // Print spaces
        for (int j = 0; j < rows - i - 1; j++) {
            cout << " ";
        }
        
        int val = 1;
        for (int j = 0; j <= i; j++) {
            cout << val << " ";
            val = val * (i - j) / (j + 1);
        }
        cout << endl;
    }
}

// Function to print diamond pattern
void printDiamond(int rows) {
    cout << "\n=== Diamond Pattern ===" << endl;
    // Upper half
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << k % 10;
        }
        cout << endl;
    }
    // Lower half
    for (int i = rows - 1; i >= 1; i--) {
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            cout << k % 10;
        }
        cout << endl;
    }
}

// Function to print hollow pyramid
void printHollowPyramid(int rows) {
    cout << "\n=== Hollow Pyramid ===" << endl;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= rows - i; j++) {
            cout << " ";
        }
        for (int k = 1; k <= 2 * i - 1; k++) {
            if (k == 1 || k == 2 * i - 1 || i == rows) {
                cout << k % 10;
            } else {
                cout << " ";
            }
        }
        cout << endl;
    }
}

// Function to print rectangle pattern
void printRectangle(int rows, int cols) {
    cout << "\n=== Rectangle Pattern ===" << endl;
    for (int i = 1; i <= rows; i++) {
        for (int j = 1; j <= cols; j++) {
            cout << j % 10 << " ";
        }
        cout << endl;
    }
}

// Function to display menu
void displayMenu() {
    cout << "\n========================================" << endl;
    cout << "    NUMBER PATTERN GENERATOR" << endl;
    cout << "    Cognifyz - Where Data Meets Intelligence" << endl;
    cout << "========================================" << endl;
    cout << "1. Number Pyramid" << endl;
    cout << "2. Inverted Pyramid" << endl;
    cout << "3. Floyd's Triangle" << endl;
    cout << "4. Pascal's Triangle" << endl;
    cout << "5. Diamond Pattern" << endl;
    cout << "6. Hollow Pyramid" << endl;
    cout << "7. Rectangle Pattern" << endl;
    cout << "8. Display All Patterns" << endl;
    cout << "9. Exit" << endl;
    cout << "========================================" << endl;
}

int main() {
    int choice, rows, cols;
    
    do {
        displayMenu();
        cout << "Enter your choice (1-9): ";
        cin >> choice;
        
        if (choice >= 1 && choice <= 7) {
            cout << "Enter number of rows: ";
            cin >> rows;
            
            if (rows <= 0) {
                cout << "Error: Number of rows must be positive!" << endl;
                continue;
            }
        }
        
        switch (choice) {
            case 1:
                printNumberPyramid(rows);
                break;
            case 2:
                printInvertedPyramid(rows);
                break;
            case 3:
                printFloydsTriangle(rows);
                break;
            case 4:
                printPascalsTriangle(rows);
                break;
            case 5:
                printDiamond(rows);
                break;
            case 6:
                printHollowPyramid(rows);
                break;
            case 7:
                cout << "Enter number of columns: ";
                cin >> cols;
                if (cols > 0) {
                    printRectangle(rows, cols);
                } else {
                    cout << "Error: Number of columns must be positive!" << endl;
                }
                break;
            case 8:
                cout << "Enter number of rows for all patterns: ";
                cin >> rows;
                if (rows > 0) {
                    printNumberPyramid(rows);
                    printInvertedPyramid(rows);
                    printFloydsTriangle(rows);
                    printPascalsTriangle(rows);
                    printDiamond(rows);
                    printHollowPyramid(rows);
                } else {
                    cout << "Error: Number of rows must be positive!" << endl;
                }
                break;
            case 9:
                cout << "\nThank you for using the Pattern Generator!" << endl;
                break;
            default:
                cout << "Invalid choice! Please enter a number between 1 and 9." << endl;
        }
        
        if (choice != 9) {
            cout << "\nPress Enter to continue...";
            cin.ignore();
            cin.get();
        }
        
    } while (choice != 9);
    
    return 0;
}