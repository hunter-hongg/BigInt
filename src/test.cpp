#include <BigInt.hpp>

int main() {
    BigInt bi(99991);
    std::cout << "hi" << " " ;
    std::cout << bi.toString() << std::endl;
    bi.Sub(11119);
    std::cout << bi.toString() << std::endl;
}
