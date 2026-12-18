```cpp
#include <gtest/gtest.h>
#include "compression.h"

namespace column_store {

TEST(CompressionTest, Compress) {
    Compression comp;
    auto input = std::vector<uint8_t>();
    // Add more tests here
    ASSERT_THROW(comp.compress(input), std::runtime_error);
}

} // namespace column_store
```