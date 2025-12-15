#include <iostream>
using namespace std;

int i = 0;   // global index

void add(int a[])
{
    cout << "Enter the number you want to add: ";
    cin >> a[i];
    i++;
    cout << "Added successfully!"<< endl;
}

void search(int a[])
{
    int n;
    cout << "Enter the number you want to search: ";
    cin >> n;

    for(int j = 0; j < i; j++)
    {
        if(a[j]==n)
        {
            cout << "Your search value is" << j << endl;
        }
    }

}

void update(int a[])
{
    int n;
    cout<< "Enter the number you want to update: ";
    cin >>n;

    for(int j=0;j < i; j++)
    {
        if(a[j] == n)
        {
            cout << "Enter new value: ";
            cin >>a[j];
            cout << "Updated successfully!" << endl;
            return;
        }
    }

    cout << "Value not found!" << endl;
}

void del(int a[])
{
    int n;
    cout<< "Enter the number you want to delete: ";
    cin>>n;

    for(int j=0;j < i;j++)
    {
        if(a[j]==n)
        {
            for(int k=j;k<i - 1; k++)
            {
                a[k] = a[k + 1];
            }
            i--;
            cout << "Deleted successfully!" << endl;
            return;
        }
    }

    cout << "Value not found!" << endl;
}

void show(int a[])
{
    cout <<"Current values:" << endl;

    for(int j = 0; j < i; j++)
    {
        cout << a[j] << endl;
    }
}

void exitProgram()
 {
 	
 }


int main()
{
    int a[20];
    int choice;

menu:

    cout << "\nPress 1 for Add" << endl;
    cout << "Press 2 for Search" << endl;
    cout << "Press 3 for Delete" << endl;
    cout << "Press 4 for Update" << endl;
    cout << "Press 5 for Show" << endl;
    cout << "Press 6 for Exit" << endl;

    cout << "Enter your choice: ";
    cin>>choice;

    switch(choice)
    {
        case 1: 
		add(a); 
		break;
        case 2: 
		search(a); 
		break;
        case 3: 
		del(a); 
		break;
        case 4: 
		update(a); 
		break;
        case 5: 
		show(a); 
		break;
        case 6: 
		exit(0);
		break;
        default:
            cout << "Invalid choice!" << endl;
    }

    goto menu;
}

