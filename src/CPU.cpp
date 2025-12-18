#include "CPU.h"
#include <stdexcept>

CPU::CPU() = default;

CPU::~CPU()
{
  while (!instructionStack.IsEmpty())
  {
    instructionStack.Pop();
  }
}

void CPU::PushData(int value)
{
  dataStack.Push(value);
}

int CPU::PopData()
{
  if (dataStack.IsEmpty())
    throw std::runtime_error("CPU: data stack underflow");

  return dataStack.Pop();
}

void CPU::PushInstruction(Operation* op)
{
  instructionStack.Push(op);
}

bool CPU::HasInstructions() const
{
  return !instructionStack.IsEmpty();
}

void CPU::Run()
{
  while (!instructionStack.IsEmpty())
  {
    Operation op = instructionStack.Top();
		instruyctionStack.Pop();
    op.Execute(*this);
  }
}
