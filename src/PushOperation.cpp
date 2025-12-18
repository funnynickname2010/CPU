#include "PushOperation.h"
#include "CPU.h"

PushOperation::PushOperation(int value)
  : value(value)
{
}

void PushOperation::Execute(CPU& cpu)
{
  cpu.PushData(value);
}
