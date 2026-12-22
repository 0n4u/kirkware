/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2f2a0
 * RVA: 0x12F2A0
 * Ghidra symbol: FUN_1e5dcd2f2a0
 * Signature: undefined FUN_1e5dcd2f2a0(void)
 */

int FUN_1e5dcd2f2a0(undefined8 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_1e5dcd2f1f0();
  iVar2 = FUN_1e5dcd2f1f0(param_1);
  return iVar2 * 0x10000 + iVar1;
}

