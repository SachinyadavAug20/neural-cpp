#include <iostream>
#include "nn/tensor.h"
#include <vector>
using namespace std;

int main() {
  std::vector<float> test_1d{1.0,2.0,3.0};
  std::vector<std::vector<float>> test_2d{{1.0,2.0,3.0},{2.3,4.2,3.5},{1.2,1.3,4.2}};
  Tensor test_tensor1(test_1d);
  Tensor test_tensor2(test_2d);
  cout<<test_tensor1<<endl;
  cout<<test_tensor2<<endl;
  return 0;
}
