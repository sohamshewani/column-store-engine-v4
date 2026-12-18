```cpp
#ifndef COMPRESSION_H
#define COMPRESSION_H

#include <vector>
#include <string>
#include <stdexcept>

namespace column_store {

class Compression {
public:
    Compression();
    virtual ~Compression();

    virtual std::vector<uint8_t> compress(const std::vector<uint8_t>& input) = 0;
    virtual std::vector<uint8_t> decompress(const std::vector<uint8_t>& input) = 0;
};

} // namespace column_store

#endif // COMPRESSION_H
```