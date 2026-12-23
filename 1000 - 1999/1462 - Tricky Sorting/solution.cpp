#include <bits/stdc++.h>
using namespace std;

void get_array(int a[], int n);
void sort_array(int a[], int n);
void put_array(int a[], int n);

int main()
{
    int n;
    cin >> n;

    int A[n];

    get_array(A, n);
    sort_array(A, n);
    put_array(A, n);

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
            if (a[i] % 10 > a[j] % 10)
            {
                int temp = a[i];
                a[i] = a[j];
                a[j] = temp;
            }
            else if (a[i] % 10 == a[j] % 10)
            {
                if (a[i] > a[j])
                {
                    int temp = a[i];
                    a[i] = a[j];
                    a[j] = temp;
                }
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