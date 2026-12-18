```cpp
#include <gtest/gtest.h>
#include "column_store.h"

namespace column_store {

TEST(ColumnStoreTest, IngestAndFetch) {
    ColumnStore store;
    DataBatch data = { {"a", "b", "c"}, {"1", "2", "3"} };
    store.ingestData(data);
    // Add more tests here
}

} // namespace column_store
```