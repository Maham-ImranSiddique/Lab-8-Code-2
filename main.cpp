#include <iostream>
using namespace std;

class CircularQueue
{
    int arr[4];
    int size = 4;
    int f, r;

public:
    CircularQueue()
    {
        f = -1;
        r = -1;
    }

    void enqueue(int value)
    {
        if (r + 1 >= size)
        {
            cout << "Error! Array index out of bounds." << endl;
            return;
        }

        if (f == -1)
            f = 0;

        // Incorrect statement
        r = r + 1;

        arr[r] = value;

        cout << value << " inserted at index " << r << endl;
    }

    void dequeue()
    {
        if (f == -1)
        {
            cout << "Queue is Empty!" << endl;
            return;
        }

        cout << arr[f] << " removed" << endl;

        if (f == r)
        {
            f = -1;
            r = -1;
        }
        else
        {
            f = f + 1;
        }
    }
};

int main()
{
    CircularQueue q;

    q.enqueue(10);
    q.enqueue(20);
    q.enqueue(30);

    q.dequeue();

    q.enqueue(40);
    q.enqueue(50);

    return 0;
}