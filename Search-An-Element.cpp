#include <bits/stdc++.h>
using namespace std;
int main() 
{
    int arr[5] = {10, 20, 30, 40, 50};
    int n = 4;
    int x = 30;
    bool found = false;
    for(int i=0; i<n; i++) 
    {
        if(arr[i] == x) 
        {
            found = true;
            break;
        }
    }
    if(found)
    {
        cout << "Found";
    } 
    else 
    {
        cout << "Not Found";
    }
    return 0;
}
