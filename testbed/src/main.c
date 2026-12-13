#include <core/logger.h>
#include <core/asserts.h>

int main(void) {
    DFATAL("A test message: %f", 3.14f);
    DERROR("A test message: %f", 3.14f);
    DWARN("A test message: %f", 3.14f);
    DINFO("A test message: %f", 3.14f);
    DDEBUG("A test message: %f", 3.14f);
    DTRACE("A test message: %f", 3.14f);

    DASSERT(1 == 0);
    
    return 0;
}
