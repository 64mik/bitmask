#include "h/bitmask.h"
#include "cpp-logger/h/mlog.h"
#include "cpp-logger/h/console_writer.h"
int main(){
    mik64::Logger::getInstance().setWriters(
        {std::make_shared<mik64::ConsoleWriter>()});
    MLOG_INFO("test start");

    mikull::Bitmask b;
    unsigned long long a[10];
    a[1]=13LL;
    a[2]=5LL;
    a[3]= b.set(a[1],a[2]);
    b.showBinary(a[3]);
    MLOG_INFO("test end");
    return 0;
}