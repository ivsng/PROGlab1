#include "lib.h"
#include "version.h"

#include <cassert>

int main() {
    assert(PROJECT_VERSION_PATCH > 0);
    return 0;
}