#pragma once

class CPU;

class Operation
{
public:
  virtual ~Operation() = default;
  virtual void Execute(CPU& cpu) = 0;
};
