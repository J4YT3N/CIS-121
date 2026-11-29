#include <iostream>
#include <fstream>
#include <sstream>
#include <string>
#include <iomanip>


const int MAX_GPUS = 10;

struct Gpu {
    std::string make;
    std::string model;
    float msrp;
};

// Function to load the array of structures
int loadGpus(Gpu gpus[], int size) {
    std::ifstream infile("gpu.txt");

    if (!infile)
    {
        std::cerr << "Error opening file." << std::endl;
        return 0;
    }

    int count = 0;
    std::string line;

    while (count < size && getline(infile, line)) {
        std::stringstream ss(line);
        std::string msrpStr;

        getline(ss, gpus[count].make, ',');
        getline(ss, gpus[count].model, ',');
        ss >> gpus[count].msrp;

        count++;
    }

    infile.close();
    return count;
}

// Function to display the array of structures
void displayGpus(Gpu gpus[], int count) {
    std::cout << "\nGPU Records\n";
    std::cout << "----------------\n";
    std::cout << std::fixed << std::setprecision(2);

    for (int i = 0; i < count; i++)
    {
        std::cout << gpus[i].make << " "
             << gpus[i].model << " $"
             << gpus[i].msrp << std::endl;
    }
}

int main() {
    Gpu gpus[MAX_GPUS];

    int count = loadGpus(gpus, MAX_GPUS);

    if (count > 0)
    {
        displayGpus(gpus, count);
    }

    return 0;
}
