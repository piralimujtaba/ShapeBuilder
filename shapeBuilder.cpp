#include<iostream>
using namespace std;

//  loops / printing patterns

namespace Shapes {

 int Triangle(int size){

for (int i = 1; i <= size; ++i) 
{
    for (int j = 1; j <= size - i; ++j) 
    {
        cout << "*";
    }

    for (int k = 1; k <= 2 * i - 1; ++k) 
    {
        cout << " ";
    }

    cout << endl;
}
    return 0;
}

int Triangleinc(int size)
{
for (int i = 1; i <= size; ++i) 
{
    for (int j = 1; j <= size - i; ++j) 
    {
        cout << " ";
    }

    for (int k = 1; k <= 2 * i - 1; ++k) 
    {
        cout << "*";
    }

    cout << endl;
}
    return 0;
}

int Circle(int size) {
    for (int i = -size; i <= size; ++i) 
    {
        for (int j = -size; j <= size; ++j) 
        {
            if (i * i + j * j <= size * size)
                cout << "* ";
            else
                cout << "  ";
        }
        cout << '\n';
    }
        return 0;

    }

int HollowCircle(int size) 
    {
        for (int i = -size; i <= size; ++i) 
        {
            for (int j = -size; j <= size; ++j) {
                if (i * i + j * j == size * size)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << '\n';
        
        }
        return 0;

    }

    int HollowTriangle(int size) {
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j <= i; ++j) {
                if (i == size - 1 || j == 0 || j == i)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << '\n';
        }
        return 0;

    }

    int HollowSquare(int size) {
        for (int i = 0; i < size; ++i) {
            for (int j = 0; j < size; ++j) {
                if (i == 0 || i == size - 1 || j == 0 || j == size - 1)
                    cout << "* ";
                else
                    cout << "  ";
            }
            cout << '\n';
        }
        return 0;
    }

    int Square(int size) {
        for (int i = 0; i < size; ++i) {
            for (int j = 2; j < size; ++j) {
                    cout << "* ";
            }
            cout << '\n';
        }
        return 0;
    }
}

int main() {
    using namespace Shapes;
    int choice;
    char char2;

do
{
cout<<" \"Shape builder\"\n";
cout<<"\nEnter 1 for Ascending Triangle.\n";
cout<<"Enter 2 for Descending Triangle.\n";
cout<<"Enter 3 for Hollow Triangle.\n";
cout<<"Enter 4 for Circle.\n";
cout<<"Enter 5 for Hollow Circle.\n";
cout<<"Enter 6 for Hollow Square.\n";
cout<<"Enter 7 for Square.\n";

    cout<<"\n\tEnter your choice: ";
    cin>>choice;
    
if (choice == 1)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Triangle:\n";
    cout<<Triangleinc(size);
}
else if (choice == 2)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Descending Triangle:\n";
    cout<<Triangle(size);
}

else if(choice == 3)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Hollow Triangle:\n";
    cout<<HollowTriangle(size);
}
else if(choice == 4)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Circle:\n";
    cout<<Circle(size);
}
else if(choice == 5)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Hollow Circle:\n";
    cout<<HollowCircle(size);
}
else if(choice == 6)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Hollow Square:\n";
    cout<<HollowSquare(size);
}
else if(choice == 7)
{
    int size;
    cout<<"Enter size for the shape: ";
    cin>>size;
    cout<<"Square:\n";
    cout<<Square(size);
}

cout<< " do you want to repeat again \"y\" or \"n\": ";
cin>>char2;

} while (char2 == 'y');
cout<< "program ended.";
    
    return 0;
}


