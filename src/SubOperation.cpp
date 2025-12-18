#include "SubOperation.h"
#include "CPU.h"

void SubOperation::Execute(CPU& cpu)
{
  int b = cpu.PopData();
  int a = cpu.PopData();
  cpu.PushData(a - b);
}
