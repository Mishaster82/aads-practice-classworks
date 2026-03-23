#ifndef VECTOR_HPP
#define VECTOR_HPP
namespace novikov {
  template< class T >
  struct Vector {
    T* data;
    size_t size, capacity;
  };
}
#endif
