#include<iostream>
using namespace std;

int main (){
    int arr[3][3];
    bool identity = true;
    cout<<"Enter the elements of the matrix";
    for (int i = 0; i<3; i++){
        for (int j = 0; j<3; j++){
            cin>>arr[i][j];
        }
    }
    for (int i = 0; i<3; i++){
        for (int j=0; j<3; j++){
            if (i==j && arr[i][j] != 1){
                identity = false;
            }
            if (i!=j && arr[i][j] != 0){
                identity = false;
            }
        }
    }
    if(identity){
        cout<<"The matrix is an Identity Matrix";
    }
    else {
        cout<<"The matrix is not an identity matrix";
    }

    return 0;
}