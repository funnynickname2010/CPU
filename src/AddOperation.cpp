#include "AddOperation.h"
#include "CPU.h"

void AddOperation::Execute(CPU& cpu)
{
  int b = cpu.PopData();
  int a = cpu.PopData();
  cpu.PushData(a + b);
}
