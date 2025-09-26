#include <vector>
#include <string>
#include <iostream>

class BigInt {
private:
    std::vector<int> number;
public:
    BigInt();
    BigInt(int);
    BigInt(std::string);
    int Comp(BigInt);
    void Add(int);
    void Sub(int);
    void Add(BigInt);
    void Sub(BigInt);
    std::string toString();
    std::vector<int> graw();
};
