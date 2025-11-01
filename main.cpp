#include <iostream>

int** make(int r,int c);
void output(const int *const *mtx, int r, int c);
void rm(int **mtx, int r);
void input(int ** mtx, int r, int c);

int main()
{
  int rows = 0;
  int cols = 0;
  std::cin>>rows>>cols;
  if (std::cin.fail()){
    return 1;
  }
  int **mtx = nullptr;
  try{
  mtx = make(rows, cols);
  }
  catch(const std::bad_alloc&){
    rm(mtx, cols);
    return 2;
}
  input (mtx, rows, cols);
  if(std::cin.fail()){
    return 1;
  }
  output(const int *const *mtx, int rows, int cols);
  rm(mtx, cols);

}
int** make(int r,int c)
{
  int ** mtx = new int*[r];
  for(size_t i = 0; i<r; i++){
    try{
      mtx[i]=new int[c];
    }
    catch(...){
      rm(mtx, i);
      throw;
    }
  }
  return mtx;
}
void rm(int ** mtx, int r)
{
  for(size_t i=0; i<r; ++i){
    delete[] mtx[i];
  }
  delete[] mtx;
}
void output(const int *const *mtx, int r, int c)
{
  for(size_t i=0; i<r; i++){
    for(size_t j=0; j<c; ++j){
      std::cout<<mtx[i][j]<<"\n";
    }
  }
}
void input(int ** mtx, int r, int c)
{
  for(size_t i=0; i<r; i++){
    for(size_t j=0; j<c; ++j){
      std::cin>>mtx[i][j];
    }
  }
}
