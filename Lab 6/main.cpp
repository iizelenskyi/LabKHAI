#include <iostream>
#include <string>
#include <limits>
#include <cstdlib>

using namespace std;

// Global constants for array limits
const int N = 50;          // Maximum initial number of elements
const int MAX_CAP = 2 * N; // Maximum capacity after duplicating elements

// Reads and validates array size in the range [2, N]
int input_array_size(const string &prompt);

// Reads and validates an integer number
int input_int(const string &prompt);

// Reads and validates a real number
double input_double(const string &prompt);

// Inputs a 1D array of real numbers from the console
void input_double_array(double in_arr[N], int &in_n);

// Outputs a 1D array of real numbers in ascending index order
void output_double_array(const double out_arr[N], const int out_n);

// Finds the maximum among all local minimums in a real array
bool find_max_local_min(const double arr[N], const int n, double &max_local_min);

// Runs Task 1 (Array34)
void task_array_34();

// Inputs a 1D array of integers from the console
void input_int_array(int in_arr[MAX_CAP], int &in_n);

// Outputs a 1D array of integers in ascending index order
void output_int_array(const int out_arr[MAX_CAP], const int out_n);

// Duplicates all even elements in an integer array in-place
void duplicate_even_elements(int arr[MAX_CAP], int &n);

// Runs Task 2 (Array110)
void task_array_110();

int main()
{
    int menu = -1; // User menu choice

    // Repeated task selection loop (Task 3)
    do
    {
        // Input: display menu options and read selection
        cout << endl;
        cout << "============= Lab Work 6 Menu =============" << endl;
        cout << "1 - Task 1 (Array34: Max of local minimums)" << endl;
        cout << "2 - Task 2 (Array110: Duplicate even numbers)" << endl;
        cout << "0 - Exit" << endl;
        cout << "Select task (0, 1, 2): ";
        cin >> menu;

        // Validation: clear input stream if a non-integer was entered
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            menu = -1;
        }

        // Execution: call the selected task
        switch (menu)
        {
        case 1:
            task_array_34();
            break;
        case 2:
            task_array_110();
            break;
        case 0:
            cout << "Exiting program..." << endl;
            break;
        default:
            cout << "Error: wrong task! (Only 0, 1, 2)" << endl;
            break;
        }
    }
    while (menu != 0);

    system("pause");
    return 0;
}

// ============================================================================
// Input Helper Functions
// ============================================================================

// Reads and validates array size in the range [2, N]
int input_array_size(const string &prompt)
{
    int value = 0; // Entered array size

    while (true)
    {
        // Input
        cout << prompt;
        cin >> value;

        // Validation: check type and allowed range [2, 50]
        if (cin.fail() || value < 2 || value > N)
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: please enter an integer from 2 to " << N << "!" << endl;
        }
        else
        {
            return value;
        }
    }
}

// Reads and validates an integer number
int input_int(const string &prompt)
{
    int value = 0; // Entered integer value

    while (true)
    {
        // Input
        cout << prompt;
        cin >> value;

        // Validation: check if input failed
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: please enter a valid integer!" << endl;
        }
        else
        {
            return value;
        }
    }
}

// Reads and validates a real number
double input_double(const string &prompt)
{
    double value = 0.0; // Entered real value

    while (true)
    {
        // Input
        cout << prompt;
        cin >> value;

        // Validation: check if input failed
        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "Error: please enter a valid real number!" << endl;
        }
        else
        {
            return value;
        }
    }
}

// ============================================================================
// Task 1 (Array34: Maximum of Local Minimums)
// ============================================================================

// Inputs a 1D array of real numbers from the console
void input_double_array(double in_arr[N], int &in_n)
{
    // Input: read array size and each element (1-based numbering for user)
    in_n = input_array_size("Count of elements (2..50): ");
    for (int i = 0; i < in_n; i++)
    {
        in_arr[i] = input_double("Element " + to_string(i + 1) + ": ");
    }
}

// Outputs a 1D array of real numbers in ascending index order
void output_double_array(const double out_arr[N], const int out_n)
{
    // Output: print elements in a single line
    for (int i = 0; i < out_n; i++)
    {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Finds the maximum among all local minimums in a real array
bool find_max_local_min(const double arr[N], const int n, double &max_local_min)
{
    bool found = false; // True if at least one local minimum is found

    // Calculation: check each element against its neighbor(s)
    for (int i = 0; i < n; i++)
    {
        bool is_local_min = false; // Flag for the current element

        if (i == 0)
        {
            // First element has only a right neighbor
            if (arr[i] < arr[i + 1])
            {
                is_local_min = true;
            }
        }
        else if (i == n - 1)
        {
            // Last element has only a left neighbor
            if (arr[i] < arr[i - 1])
            {
                is_local_min = true;
            }
        }
        else
        {
            // Inner elements must be strictly less than both neighbors
            if (arr[i] < arr[i - 1] && arr[i] < arr[i + 1])
            {
                is_local_min = true;
            }
        }

        // Update the maximum value among found local minimums
        if (is_local_min)
        {
            if (!found || arr[i] > max_local_min)
            {
                max_local_min = arr[i];
                found = true;
            }
        }
    }

    return found;
}

// Runs Task 1 (Array34)
void task_array_34()
{
    cout << "************* Task 1: Array34 *************" << endl;

    double array[N];            // Static array of real numbers
    int n = 0;                  // Actual number of elements
    double max_local_min = 0.0; // Result: maximum of local minimums

    // Input: fill the array
    input_double_array(array, n);

    // Output: display original array
    cout << "Array elements:" << endl;
    output_double_array(array, n);

    // Calculation & Output: search for the maximum local minimum
    if (find_max_local_min(array, n, max_local_min))
    {
        cout << "Maximum of local minimums: " << max_local_min << endl;
    }
    else
    {
        cout << "No local minimums found in the array." << endl;
    }
}

// ============================================================================
// Task 2 (Array110: Duplicate All Even Numbers)
// ============================================================================

// Inputs a 1D array of integers from the console
void input_int_array(int in_arr[MAX_CAP], int &in_n)
{
    // Input: read array size and each element (1-based numbering for user)
    in_n = input_array_size("Count of elements (2..50): ");
    for (int i = 0; i < in_n; i++)
    {
        in_arr[i] = input_int("Element " + to_string(i + 1) + ": ");
    }
}

// Outputs a 1D array of integers in ascending index order
void output_int_array(const int out_arr[MAX_CAP], const int out_n)
{
    // Output: print elements in a single line
    for (int i = 0; i < out_n; i++)
    {
        cout << out_arr[i] << " ";
    }
    cout << endl;
}

// Duplicates all even elements in an integer array in-place
void duplicate_even_elements(int arr[MAX_CAP], int &n)
{
    // Calculation: scan array and insert a copy after each even element
    for (int i = 0; i < n; i++)
    {
        // Check if current element is even
        if (arr[i] % 2 == 0)
        {
            // Shift elements to the right by 1 position to free index (i + 1)
            for (int j = n; j > i + 1; j--)
            {
                arr[j] = arr[j - 1];
            }

            // Write duplicate into the freed position
            arr[i + 1] = arr[i];

            // Update array size and skip the newly inserted duplicate
            n++;
            i++;
        }
    }
}

// Runs Task 2 (Array110)
void task_array_110()
{
    cout << "************* Task 2: Array110 *************" << endl;

    int array[MAX_CAP]; // Static integer array with double capacity for growth
    int n = 0;          // Actual number of elements

    // Input: fill the array
    input_int_array(array, n);

    // Output: display original array
    cout << "Original array:" << endl;
    output_int_array(array, n);

    // Calculation: duplicate every even element in-place
    duplicate_even_elements(array, n);

    // Output: display modified array and its new size
    cout << "Modified array:" << endl;
    output_int_array(array, n);
    cout << "New array size: " << n << endl;
}
