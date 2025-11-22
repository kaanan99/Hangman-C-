CXX := g++
CXXFLAGS := -std=c++17 -Wall -Iinclude -g

SRC_FILES := src/word.cpp
TEST_SRC_FILES := src/catch_amalgamated.cpp
TEST_FILES := tests/test_word.cpp

TEST_TARGET := tests.exe


build_test: $(SRC_FILES) $(TEST_FILES) $(TEST_SRC_FILES)
	$(CXX) $(CXXFLAGS) $(SRC_FILES) $(TEST_FILES) $(TEST_SRC_FILES) -o $(TEST_TARGET)

clean:
	del /Q "${TEST_TARGET}"