#include "tsp_structures.h"

using namespace std;

int main(){
    string file = "input/tsp1_253.txt";
    vector<vector<int>> matrix = readFile(file);

    auto start_time = chrono::high_resolution_clock::now();

    ResponseTSP response = BruteForce(matrix);

    auto end_time = chrono::high_resolution_clock::now();
    auto duration = chrono::duration_cast<chrono::milliseconds>(end_time - start_time);
    response.execution_time = duration.count();

    cout << "File: " << file << endl;
    cout << "Best path: ";

    for (int i = 0; i < response.great_route.size(); ++i){
        cout << response.great_route[i] + 1 << " ";
    }

    cout << endl;
    cout << "Cost: " << response.great_cost << endl;
    cout << "Time execution: " << response.execution_time << " ms" << endl;
}