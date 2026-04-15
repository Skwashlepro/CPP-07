#ifndef ARRAY_HPP
# define ARRAY_HPP

# include <cstdlib>

template <typename T>
class Array{
	private:
		T* _value;
		unsigned int _size;
	public:
		Array(): _value(NULL), _size(0){};
		Array(unsigned int n): _size(n){
			this->_value = new T[n];
		};
		Array(const Array<T>& other){
			this->_size = other._size;
			_value = new T[_size];
			for (int i = 0; i < _size; i++)
				_value[i] = other._value[i];
		}
		~Array(){
			delete[] _value;
		};
		class OutofBounds{
			public:
				virtual const char* what() const throw(){
					return "Error: Index out of bounds.";
				}
		};
};

#endif
