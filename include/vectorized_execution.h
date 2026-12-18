```cpp
#ifndef VECTORIZED_EXECUTION_H
#define VECTORIZED_EXECUTION_H

#include <vector>
#include <string>
#include <stdexcept>

namespace column_store {

class VectorizedExecution {
public:
    VectorizedExecution();
    virtual ~VectorizedExecution();

    virtual std::vector<uint8_t> execute(const std::vector<uint8_t>& input) = 0;
};

} // namespace column_store

#endif // VECTORIZED_EXECUTION_H
```