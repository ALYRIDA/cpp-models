#include "Serializer.hpp"

int main()
{
    Data data;

    data.id = 42;
    data.name = "aly";

    Data* ptr = &data;
    std::cout << "Original pointer: " << ptr << std::endl;
    uintptr_t raw = Serializer::serialize(ptr);
    std::cout << "Serialized (integer): " << raw << std::endl;
    Data* newPtr = Serializer::deserialize(raw);
    std::cout << "Deserialized pointer: " << newPtr << std::endl;
    std::cout << "Data content:" << std::endl;
    std::cout << "id: " << newPtr->id << std::endl;
    std::cout << "name: " << newPtr->name << std::endl;
    if (ptr == newPtr)
        std::cout << "Same pointer" << std::endl;
    else
        std::cout << "Different pointer" << std::endl;
    return 0;
}
