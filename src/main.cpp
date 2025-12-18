#include <iostream>

#include "CPU.h"
#include "PushOperation.h"
#include "AddOperation.h"
#include "MulOperation.h"

int main()
{
  CPU mycpu;

  // Expression: (2 + 3) * 4
  mycpu.PushInstruction(new MulOperation());
  mycpu.PushInstruction(new PushOperation(4));
  mycpu.PushInstruction(new AddOperation());
  mycpu.PushInstruction(new PushOperation(3));
  mycpu.PushInstruction(new PushOperation(2));

  mycpu.Run();

  std::cout << "Result: " << mycpu.PopData() << std::endl;
  return 0;
}
