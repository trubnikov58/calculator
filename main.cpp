#include <iostream>
using std::cout, std::cin;

int add(int a, int b) {
    return a + b;
}

int sub(int a, int b) {
    return a - b;
}

int mul(int a, int b) {
    return a * b;
}

int divide(int a, int b) {
    if (b == 0) {
        return 0;
    }
    return a / b;
}


int main()
{
	int operation = 0, number1 = 0, number2 = 0, result;
	bool running = true;
	cout << "Select operation.\n1) Add\n2) Sub\n3) Mul\n4) Div\n5) Quit\n";
	while (running) {
		cout << "Operation: ";
		cin >> operation;

		if (operation == 5) {
			cout << "Selected operation: Quit. Good bye!\n";
			break;
		}
		if (operation < 1 || operation > 5) {
			cout << "\nInvalid operation. Please try again\n";
			continue;
		}
		cout << "Enter the first number: ";
		cin >> number1;
		cout << "Enter the second number: ";
		cin >> number2;

		switch (operation) {
		case 1:
			cout << "Selected operation: Add\n";
			result = add(number1, number2);
			break;
		case 2:
			cout << "Selected operation: Sub\n";
			result = sub(number1, number2);
			break;
		case 3:
			cout << "Selected operation: Mul\n";
			result = mul(number1, number2);
			break;
		case 4:
			cout << "Selected operation: Div\n";
			result = divide(number1, number2);
			break;
		default:
			cout << "\nInvalid operation. Please try again\n";
			continue;
		}
		

		cout << "Result is: " << result << "\n";
	}
	return 0;
}