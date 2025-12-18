#pragma once
#include "Operation.h"

class AddOperation : public Operation
{
public:
  void Execute(CPU& cpu) override;
};
