#include<iostream>
class matrix{
	public:
		int** data;
		matrix();
		matrix(bool);
		matrix(matrix&);
		matrix operator+(const matrix&);
		matrix operator-(const matrix&);
		matrix operator*(const matrix&);
		void operator=(int** ndata);
		friend void print(const matrix&);
//		friend &ostream operator<<(ostream&, matrix);
};
