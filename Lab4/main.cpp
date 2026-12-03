#include <iostream>

using namespace std;

// Function declarations (prototypes)

// Task 1.1 (Proc20): Calculate trapezoid area S from bases a, b and height h
void TrapezoidArea(double a, double b, double h, double &S);
// Task 1.1 procedure: Input data and find areas of three trapezoids
void task_proc20();

// Task 1.2 (Proc33): Determine the coordinate quadrant (1-4) for a point (x, y)
int Quarter(double x, double y);
// Task 1.2 procedure: Input coordinates and find quadrants for three points
void task_proc33();

// Task 2 (Integer27): Input and validate day number K (returns true on error)
bool in_K(int &pK);
// Task 2 (Integer27): Calculate the day of the week number (1-7)
int calc_day(int pK);
// Task 2 (Integer27): Output the resulting day of the week number
void out_res(int pDay);
// Task 2 procedure: Run Integer27 using the three helper functions
void task_int27();

int main()
{
    // Variable declaration for menu selection
    int menu;

    // Input: choosing the task number
    cout << "Select task (1 - Proc20, 2 - Proc33, 3 - Integer27): ";
    cin >> menu;

    // Switching between tasks
    switch (menu)
    {
    case 1:
        task_proc20();
        break;
    case 2:
        task_proc33();
        break;
    case 3:
        task_int27();
        break;
    default:
        // Output error message if the task number is invalid
        cout << "Wrong task! (Only 1, 2, 3)" << endl;
        break;
    }

    system("pause");
    return 0;
}

// ============================================================================
// Task 1.1 (Proc20)
// ============================================================================
void TrapezoidArea(double a, double b, double h, double &S)
{
    // Calculation
    S = (a + b) * h / 2.0;
}

void task_proc20()
{
    double a, b, h, S; // bases a, b, height h, and output area S

    cout << "************* Task 1.1: Proc 20 **********" << endl;

    // --- Trapezoid 1 ---
    // Input
    cout << "Trapezoid 1 - Enter bases (a, b) and height (h): ";
    cin >> a >> b >> h;

    // Validation: lengths must be positive and within the allowed range (0, 100]
    if (!cin || a <= 0 || b <= 0 || h <= 0 || a > 100 || b > 100 || h > 100)
    {
        cout << "Error: Parameters must be positive numbers in the range (0, 100]!" << endl;
        return;
    }

    // Calculation and Output
    TrapezoidArea(a, b, h, S);
    cout << "Area of trapezoid 1: S = " << S << endl;

    // --- Trapezoid 2 ---
    // Input
    cout << "Trapezoid 2 - Enter bases (a, b) and height (h): ";
    cin >> a >> b >> h;

    // Validation
    if (!cin || a <= 0 || b <= 0 || h <= 0 || a > 100 || b > 100 || h > 100)
    {
        cout << "Error: Parameters must be positive numbers in the range (0, 100]!" << endl;
        return;
    }

    // Calculation and Output
    TrapezoidArea(a, b, h, S);
    cout << "Area of trapezoid 2: S = " << S << endl;

    // --- Trapezoid 3 ---
    // Input
    cout << "Trapezoid 3 - Enter bases (a, b) and height (h): ";
    cin >> a >> b >> h;

    // Validation
    if (!cin || a <= 0 || b <= 0 || h <= 0 || a > 100 || b > 100 || h > 100)
    {
        cout << "Error: Parameters must be positive numbers in the range (0, 100]!" << endl;
        return;
    }

    // Calculation and Output
    TrapezoidArea(a, b, h, S);
    cout << "Area of trapezoid 3: S = " << S << endl;
}

// ============================================================================
// Task 1.2 (Proc33)
// ============================================================================
int Quarter(double x, double y)
{
    // Calculation: determine quadrant by signs of x and y
    if (x > 0 && y > 0)
    {
        return 1;
    }
    else if (x < 0 && y > 0)
    {
        return 2;
    }
    else if (x < 0 && y < 0)
    {
        return 3;
    }
    else if (x > 0 && y < 0)
    {
        return 4;
    }
    else
    {
        return 0; // Fallback if point lies on an axis
    }
}

void task_proc33()
{
    double x, y; // coordinates of a point

    cout << "************* Task 1.2: Proc 33 **********" << endl;

    // --- Point 1 ---
    // Input
    cout << "Point 1 - Enter non-zero coordinates (x, y): ";
    cin >> x >> y;

    // Validation: coordinates must be non-zero and within [-100, 100]
    if (!cin || x == 0 || y == 0 || x < -100 || x > 100 || y < -100 || y > 100)
    {
        cout << "Error: Coordinates must be non-zero numbers in the range [-100, 100]!" << endl;
        return;
    }

    // Calculation and Output
    cout << "Point 1 is in quadrant: " << Quarter(x, y) << endl;

    // --- Point 2 ---
    // Input
    cout << "Point 2 - Enter non-zero coordinates (x, y): ";
    cin >> x >> y;

    // Validation
    if (!cin || x == 0 || y == 0 || x < -100 || x > 100 || y < -100 || y > 100)
    {
        cout << "Error: Coordinates must be non-zero numbers in the range [-100, 100]!" << endl;
        return;
    }

    // Calculation and Output
    cout << "Point 2 is in quadrant: " << Quarter(x, y) << endl;

    // --- Point 3 ---
    // Input
    cout << "Point 3 - Enter non-zero coordinates (x, y): ";
    cin >> x >> y;

    // Validation
    if (!cin || x == 0 || y == 0 || x < -100 || x > 100 || y < -100 || y > 100)
    {
        cout << "Error: Coordinates must be non-zero numbers in the range [-100, 100]!" << endl;
        return;
    }

    // Calculation and Output
    cout << "Point 3 is in quadrant: " << Quarter(x, y) << endl;
}

// ============================================================================
// Task 2 (Integer27)
// ============================================================================
bool in_K(int &pK)
{
    // Input
    cout << "Enter day number K (from 1 to 365): ";
    cin >> pK;

    // Validation: return true if input is not an integer or out of range [1, 365]
    if (cin.fail() || pK < 1 || pK > 365)
    {
        return true;
    }
    else
    {
        return false;
    }
}

int calc_day(int pK)
{
    // Calculation: Jan 1 (K = 1) is Saturday (6)
    return ((pK + 4) % 7) + 1;
}

void out_res(int pDay)
{
    // Output
    cout << "Day of the week number: " << pDay << endl;
}

void task_int27()
{
    int K;

    cout << "************* Task 2: Integer 27 *********" << endl;

    // Input and Validation
    if (in_K(K))
    {
        cout << "Error: K must be an integer in the range 1-365!" << endl;
    }
    else
    {
        // Calculation and Output
        out_res(calc_day(K));
    }
}
