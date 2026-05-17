#include<iostream>
using namespace std;

int linear(int arr[], int a) {
	int count=0;
    for(int i = 0; i < 10; i++) {
    	count++;
        if(arr[i] == a) {
            cout << "Value found at position " << i+1<< endl;
            return i;
        }
    }
    cout << "Not found" << endl;
     cout<<"comparison: "<<count<<endl;
    return -1; 
}

int bineary(int arr[], int a) {
    int s = 0;
    int e = 9;
    int mid;
    int count=0;
    while(s <= e) {
        mid = s + (e - s) / 2; 
        if(arr[mid] == a) {
        	count++;
            return mid; 
        } else if(arr[mid] < a) {
        	count++;
            s = mid + 1;
        } else {
        	count++;
            e = mid - 1;
        }
    }
   
    cout<<"comparison: "<<count<<endl;
     return -1; 
}

int main() {
    int arr[10] = {101, 105, 110, 120, 125, 130, 140, 150, 160, 170};
    int choice, a, result;

    do {
        cout << "\n1. Linear Search" << endl;
        cout << "2. Binary Search" << endl;
        cout << "Enter your choice: ";
        cin >> choice;

       // if(choice == 1 || choice == 2) {
            cout << "Enter the number you want to search: ";
            cin >> a;
      //  }

        switch(choice) {
            case 1:
                result = linear(arr, a);
                break;

            case 2:
                result = bineary(arr, a);
                if(result != -1)
                    cout << "Found at position " << result+1 << endl;
                else
                    cout << "Not found" << endl;
                break;
            default:
                cout << "Invalid choice" << endl;
        }

    } while(choice != 3);

    return 0;
}

