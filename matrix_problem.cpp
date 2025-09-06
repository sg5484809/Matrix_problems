#include<iostream>
#include<vector>
#include<cstdlib>
#include<ctime>
using namespace std;
int main(){
    cout<<"Enter (1) for sum of two matrices: \n";
    cout<<"Enter (2) for product of two matrices: \n";
    cout<<"Enter (3) for transpose of a matrices: \n";
    cout<<"Enter (4) for multiplication of two matrices: \n";
    cout<<"Enter (5) for scarch position of a matrix: \n";
    cout<<"Enter (6) for inverse of a matrix:(WORKING ON IT) \n";
    int choose;
    cout<<"Enter your choice: ";
    cin>>choose;
    switch(choose){
        case 1:{
            /*Sum*/
            int m,n;
            cout<<"Enter the number of rows: ";
            cin>>m;
            cout<<"Enter the number of columns: ";
            cin>>n;
            vector<vector<int>> a(m, vector<int> (n));
            vector<vector<int>> b(m, vector<int> (n));
            vector<vector<int>> c(m, vector<int> (n));
            cout<<"Enter the first matrix: "<<endl;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<"Enter the array elemnet: ";
                    cin>>a[i][j];
                }
            }
            cout<<"Enter the second matrix: "<<endl;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<"Enter the array elemnet: ";
                    cin>>b[i][j];
                }
            }
            cout<<"The sum of two matrices is: "<<endl;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    c[i][j] = a[i][j]+b[i][j];
                    cout<<c[i][j]<<" ";
                }
                cout<<endl;
            }
            break;
        }    
        case 2:{
            /*Product*/
            int m,n;
            cout<<"Enter the number of rows: ";
            cin>>m;
            cout<<"Enter the number of columns: ";
            cin>>n;
            int product = 1;
            vector<vector<int>> arr(m, vector<int> (n));
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<"Enter the matrix elements: ";
                    cin>>arr[i][j];
                }
            }
            cout<<"The matrix is: "<<endl;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<arr[i][j]<<" ";         
                }
                cout<<endl;
            }
            cout<<"The product of all the elements in a matrix is: "<<endl;
            for(int i=0;i<m;i++){
                for(int j=0;j<n;j++){
                    product*=arr[i][j];
                }
            }
            cout<<product;
            break;
        }
        case 3:{
            /*Transpose*/
            int m,n;
            cout<<"Enter the number of rows: ";
            cin>>m;
            cout<<"Enter the number of columns: ";
            cin>>n;
            vector<vector<int>> arr(m, vector<int> (n));
            for(int i =0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<"Enter the array number: ";
                    cin>>arr[i][j];
                }
            }
            cout<<"The following matrix is: "<<endl;
            for(int i =0;i<m;i++){
                for(int j=0;j<n;j++){
                    cout<<arr[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<endl<<"The troanspose of this matrix is: "<<endl;
            for(int i =0;i<n;i++){
                for(int j=0;j<m;j++){
                    cout<<arr[j][i]<<" ";
                }
                cout<<endl;
            }
            break;
        }
        case 4:{
            /*Multiplication*/
            int r1,c1;
            cout<<"Enter the row number for 1st matrix: ";
            cin>>r1;
            cout<<"Enter the column number for 1st matrix: ";
            cin>>c1;
            vector<vector<int>> arr1(r1, vector<int>(c1));
            for(int i=0;i<r1;i++){
                for(int j=0;j<c1;j++){
                    cout<<"Enter the element of matrix: ";
                    cin>>arr1[i][j];
                }
            }
            cout<<"The first matrix is: \n";
            for(int i=0;i<r1;i++){
                for(int j=0;j<c1;j++){
                    cout<<arr1[i][j]<<" ";
                }
                cout<<endl;
            }
            int r2,c2;
            cout<<"Enter the row number for 2nd mmmatrix: ";
            cin>>r2;
            cout<<"Enter the column number for 2nd matrix: ";
            cin>>c2;
            vector<vector<int>> arr2(r2, vector<int>(c2));
            for(int i=0;i<r2;i++){
                for(int j=0;j<c2;j++){
                    cout<<"Enter the elemento of matrix: ";
                    cin>>arr2[i][j];
                }
            }
            cout<<"The second matrix is: \n";
            for(int i=0;i<r2;i++){
                for(int j=0;j<c2;j++){
                    cout<<arr2[i][j]<<" ";
                }
                cout<<endl;
            }
            if(c1!=r2){
                cout<<"Matrix multiplication not possible for this matrix.";
            }
            vector<vector<int>> arr3(r1, vector<int>(c2));
            for(int i=0;i<r1;i++){
                for(int j=0;j<c2;j++){
                    int value = 0;
                    for(int k=0;k<r2;k++){
                        /*You can use r1,c1,r2,c2 what ever you want as all those values are same*/
                        value+=arr1[i][k]*arr2[k][j];
                    }
                    arr3[i][j] = value;
                }
            }
            cout<<"The multiplication of those two matrix is: \n";
            for(int i=0;i<r1;i++){
                for(int j=0;j<c2;j++){
                    cout<<arr3[i][j]<<" ";
                }
                cout<<endl;
            }
            break;
        }
        case 5:{
            /*scarch*/
            int n,m,c,num;
            cout<<"Enter the row number: ";
            cin>>n;
            cout<<"Enter the column number: ";
            cin>>m;
            bool flag = false;
            vector<vector<int>> arr(n, vector<int> (m));
            for(int i =0;i<n;i++){
                for(int j =0;j<m;j++){
                    cout<<"Enter element: ";
                    cin>>arr[i][j];
                }
            }
            for(int i =0;i<n;i++){
                for(int j =0;j<m;j++){
                    cout<<arr[i][j]<<" ";
                }
                cout<<endl;
            }
            cout<<"Enter your choice: ";
            cin>>num;
            for(int i=0;i<n;i++){
                for(int j=0;j<m;j++){
                    if(arr[i][j]==num){
                        cout<<"The number is in row "<<i+1<<" and in column: "<<j+1;
                        flag = true;
                    }
                }
            }
            if(flag == false){
                cout<<num<<" does not exist in the matrix.";
            }
        }
    }    
    cout << "\nPress any key to close...";
    cin.ignore();
    cin.get();
}