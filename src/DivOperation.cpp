#include "DivOperation.h"
#include "CPU.h"
#include <stdexcept>

void DivOperation::Execute(CPU& cpu)
{
  int b = cpu.PopData();
  int a = cpu.PopData();

  if (b == 0)
    throw std::runtime_error("CPU: division by zero");

  cpu.PushData(a / b);
}
