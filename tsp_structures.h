#include <iostream>
#include <vector>
#include <limits>
#include <fstream>
#include <sstream>
#include <string>
#include <chrono>

using namespace std;

class ResponseTSP {
public:
    vector<int> great_route;
    long long great_cost;
    long long execution_time;    

    ResponseTSP(){
        this->great_route = {1};
        this->great_cost = numeric_limits<long long>::max();
        this->execution_time = 0;
    }

    ResponseTSP(long long cost, vector<int> rote) {
        this->great_cost = cost;
        this->great_route = rote;
        this->execution_time = 0;
    }
};

vector<vector<int>> readFile(const string& file_name); 
long long calculate_cost(vector<int> &route, const vector<vector<int>> &matrix);
void generate_permutation(vector<int> &cities_to_permut, int x, const vector<vector<int>> &matrix, ResponseTSP &response);
ResponseTSP BruteForce(const vector<vector<int>> &matrix);