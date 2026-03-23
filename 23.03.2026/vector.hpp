#ifndef VECTOR_HPP
#define VECTOR_HPP
#include <cstddef>
namespace novikov {
  template< class T >
  struct Vector {
    Vector();
    ~Vector();

      bool isEmpty() const noexcept;
    private:
      T* data;
      size_t size, capacity;
  };
  template< class T >
  bool operator==(const Vector< T > & lhs, const Vector< T > & rhs);
}
#endif
