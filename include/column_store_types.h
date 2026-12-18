```cpp
#ifndef COLUMN_STORE_TYPES_H
#define COLUMN_STORE_TYPES_H

#include <vector>
#include <string>
#include <memory>

namespace column_store {

using ColumnData = std::vector<uint8_t>;
using Columns = std::vector<std::string>;
using DataBatch = std::vector<std::vector<std::string>>;

} // namespace column_store

#endif // COLUMN_STORE_TYPES_H
```