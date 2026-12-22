/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd144d60
 * RVA: 0x544D60
 * Ghidra symbol: FUN_1e5dd144d60
 * Signature: undefined FUN_1e5dd144d60(void)
 */

int FUN_1e5dd144d60(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  uVar1 = *(ulonglong *)(param_1 + 0x198);
  uVar2 = FUN_1e5dd138220();
  uVar3 = 0x417d;
  if (uVar2 - 1 < 0x417c) {
    uVar3 = uVar2;
  }
  if (uVar3 < uVar1) {
    return -0x6c00;
  }
  return (int)uVar3 - (int)uVar1;
}

