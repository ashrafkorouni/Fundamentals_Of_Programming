# Simple Calculator Console Application

This is a basic calculator project implemented in C# as a console application. The project demonstrates fundamental object-oriented programming concepts including classes, methods, fields, and state management.

## Project Structure

### clsCalculator Class

This class represents the calculator logic and maintains the calculator's state.

#### Private Fields:
- `_Result` (static float) - Stores the current result of calculations
- `_LastOperation` (string) - Keeps track of the last operation performed
- `_LastNumber` (float) - Stores the last number used in an operation

#### Private Method:
- `_IsDivideZero(float value)` - Helper method that checks if a value is zero to prevent division by zero errors

#### Public Methods:

1. **`Add(int value)`** - Adds a number to the current result
2. **`Subtract(int value)`** - Subtracts a number from the current result
3. **`Divide(float value)`** - Divides the current result by a number. Returns `false` if attempting to divide by zero (handles the error by dividing by 1 instead)
4. **`Multiply(float value)`** - Multiplies the current result by a number
5. **`Clear()`** - Resets all values (result, last number, and operation) to their initial state
6. **`Print()`** - Displays the result of the last operation in a formatted message

### Program Class (Main Entry Point)

The `Main` method demonstrates the calculator's functionality by:
- Creating an instance of `clsCalculator`
- Performing a sequence of operations (addition, subtraction, division, multiplication)
- Displaying results after each operation
- Demonstrating the clear functionality

## Sample Output

The program produces output showing each operation and its result:

Result After Adding 10 is: 10  
Result After Adding 100 is: 110  
Result After Subtracting 20 is: 90  
Result After Dividing 0 is: 90  
Result After Dividing 2 is: 45  
Result After Multipling 3 is: 135  
Result After Adding 10 is: 145  
Result After Clearing 0 is: 0