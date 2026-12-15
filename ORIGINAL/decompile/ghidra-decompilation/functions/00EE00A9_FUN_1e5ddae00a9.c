/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5ddae00a9
 * RVA: 0xEE00A9
 * Ghidra symbol: FUN_1e5ddae00a9
 * Signature: undefined FUN_1e5ddae00a9(void)
 */

void FUN_1e5ddae00a9(void)

{
  byte bVar1;
  uint uVar2;
  undefined8 in_RAX;
  byte *pbVar3;
  char *pcVar4;
  
  uVar2 = (int)CONCAT71((int7)((ulonglong)in_RAX >> 8),(char)in_RAX + -0x24) + 0x40b7a884;
  pbVar3 = (byte *)((ulonglong)uVar2 | 0xf4);
  bVar1 = (byte)pbVar3 ^ *pbVar3;
  pcVar4 = (char *)(ulonglong)CONCAT31((int3)(uVar2 >> 8),bVar1);
  *pcVar4 = *pcVar4 + bVar1;
  *pcVar4 = *pcVar4 + bVar1;
  thunk_FUN_1e5dd97624d();
  return;
}

