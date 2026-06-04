#include <iostream>
#include <vector>
using namespace std;

int main() {
    int rows, cols;
    
    cout << "Rows: ";
    cin >> rows;
    cout << "Columns: ";
    cin >> cols;
    cout << "\n";
    
    vector<vector<int>> a(rows, vector<int>(cols));
    vector<vector<int>> b(rows, vector<int>(cols));
    
    cout << "Enter Warehouse A:\n";
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> a[i][j];
        }
        cout << "\n";
    }
    cout << "Enter Warehouse B:\n";
    for (int i = 0; i < rows; i++){
        for (int j = 0; j < cols; j++){
            cin >> b[i][j];
        }
        cout << "\n";
    }
    cout << "Combined Inventory:\n";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++)
            cout << a[i][j] + b[i][j] << " ";
        cout << "\n";
    }
    
    return 0;
}
