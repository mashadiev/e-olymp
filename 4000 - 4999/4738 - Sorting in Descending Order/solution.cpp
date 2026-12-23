#include <bits/stdc++.h>
using namespace std;

void get_array(int a[], int n);
void sort_array(int a[], int n);
void put_array(int a[], int n);

int main()
{
    int n;
    cin >> n;

    int a[n];

    get_array(a, n);
    sort_array(a, n);
    put_array(a, n);

    return 0;
}

void get_array(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cin >> a[i];
    }
}

void sort_array(int a[], int n)
{
    for (int i = 0; i < n - 1; i++)
    {
        for (int j = i + 1; j < n; j++)
        {
            if (a[i] < a[j])
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
        }
    }
}

void put_array(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        cout << a[i] << " ";
    }
}