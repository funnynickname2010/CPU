#pragma once
#include "Operation.h"

class SubOperation : public Operation
{
public:
  void Execute(CPU& cpu) override;
};
