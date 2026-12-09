// #include <iostream>
// using namespace std;

// class stack
// {
// public:
//     int *arr;
//     int top;
//     int size;

//     stack(int fsize)
//     {
//         this->size = fsize;
//         arr = new int[size];
//         top = -1;
//     }
//     void push(int element)
//     {
//         if (size - top > 1)
//         {
//             top++;
//             arr[top] = element;
//             cout << arr[top] << endl;
//         }
//         else
//         {
//             cout << "stack is overFlow" << endl;
//         }
//     }
//     void pop()
//     {
//         if (top >= 0)
//         {
//             top--;
//             cout << "delete element is : " << arr[top] << endl;
//         }
//         else
//         {
//             cout << "Steck is empty" << endl;
//         }
//     }

//     int peek()
//     {
//         if (top >= 0)
//         {
//             cout << "top element is : " << arr[top] << endl;
//         }
//     }

//     bool isempty()
//     {
//         if (top == -1)
//         {
//             cout << "stack is empty" << endl;
//         }
//         else
//         {
//             cout << "Stack is not empty" << endl;
//         }
//     }
// };

// int main()
// {
//     stack st(9); // Stack size

//     st.isempty();

//     // st.push(22);
//     // st.push(23);
//     // st.push(24);
//     // st.push(25);
//     // st.push(26);
//     // st.push(27);
//     // st.push(28);
//     // st.push(29);
//     // st.push(30);

//     // st.peek();

//     // st.pop();
//     // st.pop();
//     // st.pop();
//     // st.pop();
//     // st.peek();
// }

#include <iostream>
using namespace std;

class stack
{
public:
    string *arr;
    int top;
    int size;

    stack(int fsize)
    {
        this->size = fsize;
        arr = new string[size];
        top = -1;
    }
    void push(string element)
    {
        if (size - top > 1)
        {
            top++;
            arr[top] = element;
            cout << arr[top] << endl;
        }
        else
        {
            cout << "stack is overFlow" << endl;
        }
    }
    void pop()
    {
        if (top >= 0)
        {
            top--;
            cout << "delete element is : " << arr[top] << endl;
        }
        else
        {
            cout << "Steck is empty" << endl;
        }
    }

    int peek()
    {
        if (top >= 0)
        {
            cout << "top element is : " << arr[top] << endl;
        }
    }

    bool isempty()
    {
        if (top == -1)
        {
            cout << "stack is empty" << endl;
        }
        else
        {
            cout << "Stack is not empty" << endl;
        }
    }
};

int main()
{
    stack st(9); // Stack size

    // st.isempty();

    st.push("Salim");
    // st.push(23);
    // st.push(24);
    // st.push(25);
    // st.push(26);
    // st.push(27);
    // st.push(28);
    // st.push(29);
    // st.push(30);

    // st.peek();

    // st.pop();
    // st.pop();
    // st.pop();
    // st.pop();
    // st.peek();
}