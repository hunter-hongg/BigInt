#include <BigInt.hpp>
#include <cstdlib>
#include <sstream>
#include <algorithm>

BigInt::BigInt() {
    number.push_back(0);
}
BigInt::BigInt(int t) {
    while(1) {
        number.push_back(t % 10);
        t /= 10;
        if ( t == 0 ) break;
    }
}
BigInt::BigInt(std::string t) {
    for ( auto i = t.begin() ; i != t.end() ; ++i ) {
        number.push_back(atoi(&(*i)));
    }
}
std::string BigInt::toString() {
    std::string t;
    for ( auto i = number.rbegin() ; i != number.rend() ; ++i ) {
         std::stringstream ss;
         ss << *i;
         t += ss.str();
    }
    return t;
}
std::vector<int> BigInt::graw() {
    return number;
}
void BigInt::Add(int n) {
    Add(BigInt(n));
}
void BigInt::Sub(int n) {
    Sub(BigInt(n));
}
void BigInt::Add(BigInt n) {
    auto number_o = n.graw();
    std::vector<int> res;
    for ( int i = 0 ; i < std::min(number.size(), number_o.size()) ; ++i ) {
        res.push_back(number[i] + number_o[i]);
    }
    if ( number.size() < number_o.size() ) {
        auto t = number;
        number = number_o;
        number_o = t;
    }
    if ( number.size() > number_o.size() ) {
        for ( int i = number_o.size() ; i < number.size(); ++i ) {
            res.push_back(number[i]);
        }
    }
    for ( int i = 0 ; i < res.size() ; ++i ) {
        int z = res[i];
        if ( z < 10 ) continue;
        int tmp = z / 10;
        res[i] = z % 10;
        if ( i < res.size() - 1 ) {
            res[i+1] += tmp;            
        } else {
            res.push_back(tmp);
        }
    }
    number = res;
}
void BigInt::Sub(BigInt to) {
    if ( Comp(to) < 0 ) {
        return ;
    }
    auto number_o = to.graw();
    std::vector<int> res;
    for ( int i = 0 ; i < number_o.size() ; ++i ) {
        res.push_back(number[i] - number_o[i]);
    }
    for ( int i = number_o.size() ; i < number.size() ; ++i ) {
        res.push_back(number[i]);
    }
    for ( int i = 0 ; i < res.size() ; ++i ) {
        if ( res[i] < 0 ) {
            res[i] += 10;
            if ( i + 1 >= res.size() ) { return ; }
            res[i+1] -= 1;
        }
    }
    number = res ; 
}
int BigInt::Comp(BigInt t) {
    auto number_o = t.graw();
    if ( number_o.size() > number.size() ) return -1;
    if ( number_o.size() < number.size() ) return 1;
    for ( int i = number.size() - 1 ; i >= 0 ; --i ) {
        if ( number[i] == number_o[i] ) continue;
        if ( number[i] < number_o[i] ) return -1;
        if ( number[i] > number_o[i] ) return 1;
    }
    return 0;
}
