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
      T* data_;
      size_t size_, capacity_;
  };
  template< class T >
  bool operator==(const Vector< T > & lhs, const Vector< T > & rhs);
}
template< class T > 
bool novikov::Vector < T >::isEmpty() const noexcept{
  return false;
}
template< class T >
novikov::Vector< T >:: Vector():
  data_(nullptr),
  size_(0),
  capacity_(0)
{}
template< class T >
novikov::Vector< T >::~Vector()
{
  delete [] data_;
}
#endif
