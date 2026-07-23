#pragma once

template<class T>
class AnalogUniquePtr {
public:
	AnalogUniquePtr(T* ptr = nullptr);

	T& operator*();

	AnalogUniquePtr(const AnalogUniquePtr&) = delete;

	AnalogUniquePtr& operator=(const AnalogUniquePtr&) = delete;

	T* release();

	~AnalogUniquePtr();

private:
	T* m_ptr;
};