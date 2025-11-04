# include <fstream>
# include <sstream>
# include <string>
# include <vector>
# include <iostream>
using namespace std;

bool isValidDouble(const std::string& s) {
    char* endptr;
    double result = std::strtof(s.c_str(), &endptr);
    return endptr == s.c_str() + s.length(); 
}

std::vector<std::pair<std::string, std::string>> load_string_numbers(const std::string& filename) {
    std::ifstream file(filename);
    std::vector<std::pair<std::string, std::string>> result;

    std::string line;
    while (std::getline(file, line)) {
        std::istringstream iss(line);
        std::string num1, num2;
        iss >> num1 >> num2;
        result.push_back(std::make_pair(num1, num2));
    }

    return result;
}

int main() {
    std::vector<std::pair<std::string, std::string>> result = load_string_numbers("input.txt");

    for (const auto& pair : result) {
        if (isValidDouble(pair.first) && isValidDouble(pair.second)) {
            std::cout << pair.first << " + " << pair.second << " = " << stod(pair.first) + stod(pair.second) << std::endl;
        } else {
            std::cout << "Invalid input: " << pair.first << " " << pair.second << std::endl;
        }
    } 

    return 0;
}