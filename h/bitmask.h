#ifndef BITMASK_H
#define BITMASK_H

namespace mikull {
    class Bitmask{
        public:    
            Bitmask();
            ~Bitmask();
            void showBinary(unsigned long long& num);
            unsigned long long set(unsigned long long& num, unsigned long long location);
            unsigned long long unset(unsigned long long& num, unsigned long long location);
            unsigned long long unionWith(unsigned long long& num1, unsigned long long& num2);
            unsigned long long intersectWith(unsigned long long& num1, unsigned long long& num2);
        private:
            
    };
}

#endif
