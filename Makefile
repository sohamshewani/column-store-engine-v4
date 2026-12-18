all: \
	column_store_test \
	vectorized_execution_test \
	compression_test

column_store_test: \
	src/column_store.o \
	tests/column_store_test.o \
	$(MAKE) -f tests/column_store_test.mk
	@echo 'Column Store Tests Passed'

vectorized_execution_test: \
	src/vectorized_execution.o \
	tests/vectorized_execution_test.o \
	$(MAKE) -f tests/vectorized_execution_test.mk
	@echo 'Vectorized Execution Tests Passed'

compression_test: \
	src/compression.o \
	tests/compression_test.o \
	$(MAKE) -f tests/compression_test.mk
	@echo 'Compression Tests Passed'

src/%.o: src/%.cpp include/%.h
	g++ -c -o $@ $< -Iinclude -std=c++17

tests/%.o: tests/%.cpp include/%.h
	g++ -c -o $@ $< -Iinclude -std=c++17

main: \
	src/main.cpp \
	echo '#!/bin/bash' > src/main \
	echo './column_store_test' >> src/main \
	echo './vectorized_execution_test' >> src/main \
	echo './compression_test' >> src/main \
	chmod +x src/main
	@echo 'Main script generated'

.PHONY: clean

clean:
	rm -f src/*.o tests/*.o tests/*.out
