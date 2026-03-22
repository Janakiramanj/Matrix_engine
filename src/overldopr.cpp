#include"cpphdr.h"
extern "C"{
#include"headers.h" //c does not use name mangling 
}

matrix::matrix(matrix& a){
	int i,j;
        data = Get_blocks();

        for(i=0;i<size;i++){
		for(j=0;j<size;j++){
	data[i][j]=a.data[i][j];}}
}

matrix::matrix(){
        data = Get_data();
}

matrix::matrix(bool a){
	if (a==true)
        data = Get_data();
	else
	    data = Get_blocks();
}

matrix matrix::operator+(const matrix& a){
	int i,j;
	matrix add(false);
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
	add.data[i][j]=this->data[i][j]+a.data[i][j];}}
        return add;
}

matrix matrix::operator-(const matrix& a){
	int i,j;
	matrix sub(false);
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			sub.data[i][j]=this->data[i][j]-a.data[i][j];}}
	return sub;
}

matrix matrix::operator*(const matrix& a){
	int i,j,k;
	matrix mul(false);
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			mul.data[i][j]=0;
			for(k=0;k<size;k++){
				mul.data[i][j]+=this->data[i][k]*a.data[k][j];}}}
	return mul;
}

/*friend &ostream operator<<(ostram& out, matrix pt){
	int i,j;
	for(i=0;i<size;i++){
		out<<std::endl;
		for(j=0;j<size;j++){
			out<<pt.data[i][j]<<" ";}}
	return out;
}*/

void print(const matrix& a){
     print_matrix(a.data);
}

void matrix::operator=(int** ndata){
	int i,j;
	for(i=0;i<size;i++){
		for(j=0;j<size;j++){
			data[i][j]=ndata[i][j];}}
}
