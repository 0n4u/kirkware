/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08b000
 * RVA: 0x48B000
 * Ghidra symbol: FUN_1e5dd08b000
 * Signature: undefined FUN_1e5dd08b000(void)
 */

uint FUN_1e5dd08b000(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = *(undefined8 *)(param_1 + 0x38);
  iVar2 = FUN_1e5dd091390(*(undefined8 *)(param_1 + 0x30));
  return (-1 - (int)uVar1) - iVar2 & 3;
}

