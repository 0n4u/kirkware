/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddb6e136
 * RVA: 0xF6E136
 * Ghidra symbol: FUN_1e5ddb6e136
 * Signature: undefined FUN_1e5ddb6e136(void)
 */

void FUN_1e5ddb6e136(undefined8 param_1,undefined8 param_2)

{
  undefined8 in_RCX;
  byte bVar1;
  undefined7 uVar2;
  undefined8 uStack0000000000000030;
  
  uVar2 = (undefined7)((ulonglong)param_2 >> 8);
  bVar1 = (char)param_2 - (char)((ulonglong)in_RCX >> 8);
  *(byte *)CONCAT71(uVar2,bVar1) = *(byte *)CONCAT71(uVar2,bVar1) ^ bVar1;
  uStack0000000000000030 = param_1;
  FUN_1e5ddbd6999();
  return;
}

