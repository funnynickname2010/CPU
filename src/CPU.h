#pragma once
#include "TStack.h"
#include "Operation.h"

class CPU
{
private:
  TStack<int> dataStack;
  TStack<Operation*> instructionStack;

public:
  CPU();
  ~CPU();

  void PushData(int value);
  int PopData();

  void PushInstruction(Operation* op);

  bool HasInstructions() const;
  void Run();
};
