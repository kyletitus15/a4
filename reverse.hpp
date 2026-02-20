//reverse.hpp
#ifndef REVERSE_HPP
#define REVERSE_HPP

template <typename T>
void print_array(const T array[], int size) {
    std::cout << "[";
    for (int i = 0; i < size - 1; i++) {
        std::cout << array[i] << ", ";
    }
    std::cout << array[size - 1] << "]\n";
}

template <typename T>
void reverse_array(T array[], int size) {
    int i = 0;
    int j = size - 1;
    while (i < j) {
        T temp = array[i];
        array[i] = array[j];
        array[j] = temp;
        i++;
        j--;
    }
}


#endif