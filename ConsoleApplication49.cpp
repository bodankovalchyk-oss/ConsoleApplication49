#include <iostream>
#include <string>
#include <climits>
using namespace std;

int main()
{
    int choice;

    do
    {
        cout << "\n===== PRACTICAL WORK 1 =====\n";
        cout << "1. Quote\n";
        cout << "2. Five numbers\n";
        cout << "3. Reverse six-digit number\n";
        cout << "4. Fibonacci numbers\n";
        cout << "5. Numbers from A to B\n";
        cout << "6. Draw a line\n";
        cout << "0. Exit\n";
        cout << "Your choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
            cout << "It's easy to win forgiveness for being wrong;\n";
            cout << "being right is what gets you into real trouble.\n";
            cout << "Bjarne Stroustrup\n";
            break;

        case 2:
        {
            int n, sum = 0;
            int max = INT_MIN, min = INT_MAX;
            long long product = 1;

            for (int i = 0; i < 5; i++)
            {
                cout << "Enter number: ";
                cin >> n;

                sum += n;
                product *= n;

                if (n > max) max = n;
                if (n < min) min = n;
            }

            cout << "Sum: " << sum << endl;
            cout << "Maximum: " << max << endl;
            cout << "Minimum: " << min << endl;
            cout << "Product: " << product << endl;
            break;
        }

        case 3:
        {
            int n;
            cout << "Enter six-digit number: ";
            cin >> n;

            if (n >= 100000 && n <= 999999)
            {
                int reversed = 0;

                while (n > 0)
                {
                    reversed = reversed * 10 + n % 10;
                    n /= 10;
                }

                cout << "Reversed number: " << reversed << endl;
            }
            else
                cout << "Incorrect number!" << endl;

            break;
        }

        case 4:
        {
            int start, end;
            cout << "Enter range: ";
            cin >> start >> end;

            int a = 0, b = 1;

            while (a <= end)
            {
                if (a >= start)
                    cout << a << " ";

                int next = a + b;
                a = b;
                b = next;
            }

            cout << endl;
            break;
        }

        case 5:
        {
            int A, B;
            cout << "Enter A and B: ";
            cin >> A >> B;

            if (A > 0 && A < B)
            {
                for (int i = A; i <= B; i++)
                {
                    for (int j = 0; j < i; j++)
                        cout << i << " ";

                    cout << endl;
                }
            }
            else
                cout << "Incorrect values!" << endl;

            break;
        }

        case 6:
        {
            int length, direction;
            char symbol;

            cout << "Enter line length: ";
            cin >> length;

            cout << "Enter symbol: ";
            cin >> symbol;

            cout << "1 - Horizontal\n";
            cout << "2 - Vertical\n";
            cout << "Choose direction: ";
            cin >> direction;

            if (length > 0)
            {
                if (direction == 1)
                {
                    for (int i = 0; i < length; i++)
                        cout << symbol;

                    cout << endl;
                }
                else if (direction == 2)
                {
                    for (int i = 0; i < length; i++)
                        cout << symbol << endl;
                }
                else
                    cout << "Incorrect direction!" << endl;
            }
            else
                cout << "Incorrect length!" << endl;

            break;
        }

        case 0:
            break;

        default:
            cout << "Incorrect choice!" << endl;
        }

    } while (choice != 0);

    return 0;
}