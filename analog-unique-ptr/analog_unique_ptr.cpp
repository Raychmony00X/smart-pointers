#include "analog_unique_ptr.h"

template<class T>
AnalogUniquePtr<T>::AnalogUniquePtr(T* ptr) : m_ptr(ptr){}

template<class T>
T& AnalogUniquePtr<T>::operator*() {
	return *m_ptr;
}

template<class T>
T* AnalogUniquePtr<T>::release() {
	T* temp = m_ptr;
	m_ptr = nullptr;
	return temp;
}

template<class T>
AnalogUniquePtr<T>::~AnalogUniquePtr() { 
	delete m_ptr;
}

template class AnalogUniquePtr<int>;