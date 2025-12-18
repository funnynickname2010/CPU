#pragma once
#pragma once
#include "Operation.h"

class MulOperation : public Operation
{
public:
  void Execute(CPU& cpu) override;
};
