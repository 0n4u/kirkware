/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c241c
 * RVA: 0x4C241C
 * Ghidra symbol: FUN_1e5dd0c241c
 * Signature: undefined FUN_1e5dd0c241c(void)
 */

uint FUN_1e5dd0c241c(void)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = FUN_1e5dd0de8b8();
  uVar2 = *(int *)(lVar1 + 0x28) * 0x343fd + 0x269ec3;
  *(uint *)(lVar1 + 0x28) = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}

