// Reg2MemUtils.h
#ifndef OLLVM_OBFUSCATION_REG2MEMUTILS_H
#define OLLVM_OBFUSCATION_REG2MEMUTILS_H

#include "llvm/IR/Instruction.h"

namespace llvm {
/// Return true if the instruction's value "escapes" its parent basic block
/// (same logic as original Reg2Mem's helper).
bool valueEscapes(const Instruction &Inst);
}

#endif // OLLVM_OBFUSCATION_REG2MEMUTILS_H
