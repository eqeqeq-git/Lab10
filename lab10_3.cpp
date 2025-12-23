//cout << "Number of data = ";
//cout << "Mean = ";
//cout << "Standard deviation = ";
#include<iostream>
#include<fstream>
#include<string>
#include <iomanip>
#include <cmath>
using namespace std;

int main(){
    string text;
    double i =0;
    double sum = 0;
    double devi= 0;
    double final_devi = 0;
    ifstream source;
    source.open("score.txt");

    while(getline(source, text)){
        double value = stod(text);
        devi += value * value;
        sum += value;
        i++;
    }
    double mean = sum / i;
    final_devi = sqrt((1/i*devi)- (mean*mean));
    source.close();
    cout << "Number of data = " << i << endl;
    cout << setprecision(3);
    cout << "Mean = " << mean << endl;
    cout << "Standard deviation = " << final_devi << endl;
}
