#include <cstddef>
#include <iostream>

template<class T>
class Vec {
    T* m_data = nullptr;
    size_t m_size = 0;
    size_t m_capacity = 0;

    public:
    using m_ValueType = T;
    using m_SizeType = size_t;
    using m_Difference = ptrdiff_t;
    using m_Reference = T&;
    using m_ConstReference = const T&;
    using m_Pointer = T*;
    using m_ConstPointer = const T*;
    using m_Iterator = T*;
    using m_ConstIterator = const T*;




    

};

int main()
{
    
    return 0;
}