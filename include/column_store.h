```cpp
#ifndef COLUMN_STORE_H
#define COLUMN_STORE_H

#include <vector>
#include <string>
#include <stdexcept>
#include <memory>
#include "column_store_types.h"
#include "vectorized_execution.h"
#include "compression.h"
#include "error_handling.h"

namespace column_store {

class ColumnStore {
public:
    ColumnStore();
    ~ColumnStore();

    void ingestData(const std::vector<std::vector<std::string>>& data);
    std::vector<std::vector<uint8_t>> fetchColumnData(const std::vector<std::string>& columnNames);

private:
    std::vector<std::unique_ptr<VectorizedExecution>> executionEngines;
    std::vector<std::unique_ptr<Compression>> compressionModules;
};

} // namespace column_store

#endif // COLUMN_STORE_H
```