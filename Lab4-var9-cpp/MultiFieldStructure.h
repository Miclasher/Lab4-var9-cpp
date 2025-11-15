#ifndef MULTI_FIELD_STRUCTURE_H
#define MULTI_FIELD_STRUCTURE_H

#include <vector>
#include <string>
#include <mutex>

class MultiFieldStructure {
private:
    std::vector<int> fields;
    std::vector<std::mutex> mutexes;

public:
    explicit MultiFieldStructure(int num_fields);

    void set(int index, int value);

    int get(int index);

    std::string toString();
};

#endif // MULTI_FIELD_STRUCTURE_H