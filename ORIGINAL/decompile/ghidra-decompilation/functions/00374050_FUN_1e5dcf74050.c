/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74050
 * RVA: 0x374050
 * Ghidra symbol: FUN_1e5dcf74050
 * Signature: undefined FUN_1e5dcf74050(void)
 */

void FUN_1e5dcf74050(longlong param_1,ulonglong param_2)

{
  ulonglong uVar1;
  
  if (*(ulonglong *)(param_1 + 0x10) < param_2) {
    (**(code **)(param_1 + 0x18))();
  }
  uVar1 = *(ulonglong *)(param_1 + 0x10);
  if (param_2 <= *(ulonglong *)(param_1 + 0x10)) {
    uVar1 = param_2;
  }
  *(ulonglong *)(param_1 + 8) = uVar1;
  return;
}

