#include "tsp_structures.h"

using namespace std;

long long calculate_cost(vector<int> &route, const vector<vector<int>> &matrix){
    long long cost = 0;

    for (int i = 0; i < (route.size() - 1); i++){
        int city_A = route[i];
        int city_B = route[i + 1];
        
        cost += (long long) matrix[city_A][city_B];
    }

    return cost; 
}

void generate_permutation(vector<int> &cities_to_permut, int x, const vector<vector<int>> &matrix, ResponseTSP &response){
    
    if(x == cities_to_permut.size()){
        vector<int> route = {0};

        route.insert(route.end(), cities_to_permut.begin(), cities_to_permut.end());
        route.push_back(0);

        long long cost = calculate_cost(route, matrix);

        if(cost < response.great_cost){
            response.great_cost = cost;
            response.great_route = route;
        }
        return;
    }

    for (int i = x; i < cities_to_permut.size(); i++){
        swap(cities_to_permut[x], cities_to_permut[i]);
        generate_permutation(cities_to_permut, x + 1, matrix, response);
        swap(cities_to_permut[x], cities_to_permut[i]);
    }
    
}

ResponseTSP BruteForce(const vector<vector<int>> &matrix){
    if (matrix.size() <= 1) 
        return ResponseTSP(0, {0});
    
    int num_cities = matrix.size();

    ResponseTSP response;
    vector<int> cities_to_permut;

    for (int i = 1; i < num_cities; i++) { 
        cities_to_permut.push_back(i); 
    }

    generate_permutation(cities_to_permut, 0, matrix, response);

    return response;
}