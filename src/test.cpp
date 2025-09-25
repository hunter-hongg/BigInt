#include <BigInt.hpp>

int main() {
    BigInt bi(99999);
    std::cout << "hi" << " " ;
    std::cout << bi.toString() << std::endl;
    bi.Add(111111);
    std::cout << bi.toString() << std::endl;
    std::cout << bi.Comp(BigInt(9999)) << " " << bi.Comp(BigInt(99999)) << " " << bi.Comp(BigInt(999999)) << std::endl;
}
