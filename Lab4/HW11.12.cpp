#include <iostream>

using namespace std;

void minimumsum(int* arr, int size){
    int minimum = *arr;

    for (int i =0; i< size; i++ ){
        if (*(arr+i) < minimum)
        minimum = *(arr+i);
    }
    for (int i = 0; i< size; i ++){
        *(arr+i)+=minimum;
    }
}
void coutarr(const int* arr, int size){
    for (int i = 0; i<size; i++)
    cout<< *(arr+i) << " ";
    cout << "\n";

}
int main(){
    const int size= 5;
    int a[size];
    int b[size];

    cout <<"Введите пять элементов А: ";
    for (int i = 0; i< size; i++)
    cin >> a[i];

    cout << "Введите пять элементов B: ";
    for (int i = 0; i< size; i++)
    cin >> b[i];
    cout << "Исходный А: ";
    coutarr(a, size);
    cout << "Исходный B: ";
    coutarr(b, size);


    minimumsum(a, size);
    minimumsum(b, size);
    cout << "Преобразованный А: ";
    coutarr(a, size);
    cout << "Преобразованный B: ";
    coutarr(b, size);

    return 0;
    
}