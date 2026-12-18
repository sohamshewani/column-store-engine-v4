```cpp
#include "column_store.h"
#include "vectorized_execution.h"
#include "compression.h"
#include "error_handling.h"

namespace column_store {

ColumnStore::ColumnStore() : executionEngines{}, compressionModules{} {}

ColumnStore::~ColumnStore() {
    for (auto& engine : executionEngines) {
        delete engine.get();
    }
    for (auto& module : compressionModules) {
        delete module.get();
    }
}

void ColumnStore::ingestData(const DataBatch& data) {
    // Simulate data ingestion and compression
    for (const auto& column : data) {
        auto compressed = compressColumn(column);
        auto executionEngine = std::make_unique<VectorizedExecution>();
        executionEngines.push_back(std::move(executionEngine));
        compressionModules.push_back(std::make_unique<Compression>());
    }
}

std::vector<std::vector<uint8_t>> ColumnStore::fetchColumnData(const Columns& columnNames) {
    std::vector<std::vector<uint8_t>> result;
    for (const auto& name : columnNames) {
        auto it = find(columnNames.begin(), columnNames.end(), name);
        if (it != columnNames.end()) {
            result.push_back(compressionModules[it - columnNames.begin()]->decompress(columnStoreData[it]));
        }
    }
    return result;
}

std::vector<uint8_t> ColumnStore::compressColumn(const std::vector<std::string>& column) {
    // Compress the column data
    std::vector<uint8_t> compressed;
    // Placeholder for actual compression logic
    return compressed;
}

} // namespace column_store
```