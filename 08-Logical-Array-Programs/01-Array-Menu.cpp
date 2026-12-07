#include<iostream>
using namespace std;

int main()
{
    int number[5];
    int choice;

    for(int i = 0; i < 5; i++)
    {
        cout << "Enter number: ";
        cin >> number[i];
    }

    do
    {
        cout << "\n\n===== ARRAY MENU =====";
        cout << "\n1. Display Elements";
        cout << "\n2. Find Maximum";
        cout << "\n3. Find Minimum";
        cout << "\n4. Calculate Sum";
        cout << "\n5. Calculate Average";
        cout << "\n6. Count Even and Odd";
        cout << "\n7. Search Number";
        cout << "\n8. Exit";

        cout << "\nEnter choice: ";
        cin >> choice;

        switch(choice)
        {
            case 1:
                for(int i = 0; i < 5; i++)
                    cout << number[i] << " ";
                break;

            case 2:
            {
                int largest = number[0];

                for(int i = 1; i < 5; i++)
                {
                    if(number[i] > largest)
                        largest = number[i];
                }

                cout << "Largest = " << largest;
                break;
            }

            case 3:
            {
                int smallest = number[0];

                for(int i = 1; i < 5; i++)
                {
                    if(number[i] < smallest)
                        smallest = number[i];
                }

                cout << "Smallest = " << smallest;
                break;
            }

            case 4:
            {
                int sum = 0;

                for(int i = 0; i < 5; i++)
                    sum = sum + number[i];

                cout << "Sum = " << sum;
                break;
            }

            case 5:
            {
                int sum = 0;

                for(int i = 0; i < 5; i++)
                    sum = sum + number[i];

                cout << "Average = " << sum / 5.0;
                break;
            }

            case 6:
            {
                int even = 0, odd = 0;

                for(int i = 0; i < 5; i++)
                {
                    if(number[i] % 2 == 0)
                        even++;
                    else
                        odd++;
                }

                cout << "Even = " << even;
                cout << "\nOdd = " << odd;
                break;
            }

            case 7:
            {
                int search;
                bool found = false;

                cout << "Enter number to search: ";
                cin >> search;

                for(int i = 0; i < 5; i++)
                {
                    if(number[i] == search)
                    {
                        cout << "Found at position " << i + 1;
                        found = true;
                        break;
                    }
                }

                if(found == false)
                    cout << "Not found";

                break;
            }

            case 8:
                cout << "Exiting...";
                break;

            default:
                cout << "Invalid choice";
        }

    } while(choice != 8);

    return 0;
}