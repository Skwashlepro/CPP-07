#ifndef ITER_HPP
# define ITER_HPP

template <typename T, typename F>
void iter(T* s, std::size_t len, F func){
	for (std::size_t i = 0; i < len; i++){
		func(s[i]);
	}
}

template <typename T, typename F>
void iter(const T* s, std::size_t len, F func){
	for (std::size_t i = 0; i < len; i++){
		func(s[i]);
	}
}

#endif
