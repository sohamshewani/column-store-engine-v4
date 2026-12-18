```cpp
#include "error_handling.h"
#include <stdexcept>

namespace column_store {

void handleException(const std::exception& e) {
    std::cerr << "Exception caught: " << e.what() << std::endl;
}

} // namespace column_store
```