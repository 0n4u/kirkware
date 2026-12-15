/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13e040
 * RVA: 0x53E040
 * Ghidra symbol: FUN_1e5dd13e040
 * Signature: undefined FUN_1e5dd13e040(void)
 */

void FUN_1e5dd13e040(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  
  iVar1 = FUN_1e5dd1022e0(*(longlong *)(param_1 + 0x70) + 0x7c0);
  if (iVar1 == 0) {
    FUN_1e5dd1022e0(*(longlong *)(param_1 + 0x70) + 0x7d8,param_2,param_3);
  }
  return;
}

