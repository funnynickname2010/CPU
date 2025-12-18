#pragma once
#include "Operation.h"

class DivOperation : public Operation
{
public:
  void Execute(CPU& cpu) override;
};
