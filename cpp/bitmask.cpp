#include "../h/bitmask.h"
#include "cpp-logger/h/mlog.h"
#include <cstdint>
#include <string>
namespace mikull {
    Bitmask::Bitmask(){
        MLOG_INFO("Bitmask start");
    }
    Bitmask::~Bitmask(){
        MLOG_INFO("Bitmask end");
    }
//public
    void Bitmask::showBinary(unsigned long long &num){
        std::string result;
        result.reserve(64);
        for (int i = 63; i >= 0; --i) {
            result += ((num >> i) & 1ULL) ? '1' : '0';
        }
        MLOG_INFO_S << result;
    }
    unsigned long long Bitmask::set(unsigned long long &num, unsigned long long location){
        if (location >= 64) {
            MLOG_ERROR("location must be between 0 and 63");
            return num;
        }
        num |= (1ULL << location);
        return num;
    }
    unsigned long long Bitmask::unset(unsigned long long& num, unsigned long long location){
        if (location >= 64) {
            MLOG_ERROR("location must be between 0 and 63");
            return num;
        }
        num &= ~0ULL - (1ULL << location);
        return num;
    }

    unsigned long long Bitmask::unionWith(unsigned long long& num1, unsigned long long& num2){
        return num1 |= num2;
    }
    unsigned long long Bitmask::intersectWith(unsigned long long& num1, unsigned long long& num2){
        return num1 &= num2;
    }
//private
}
