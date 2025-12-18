#pragma once
#include "Operation.h"

class PushOperation : public Operation
{
private:
  int value;

public:
  explicit PushOperation(int value);
  void Execute(CPU& cpu) override;
};
