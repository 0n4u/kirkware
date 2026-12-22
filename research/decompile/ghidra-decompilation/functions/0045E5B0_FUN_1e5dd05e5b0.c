/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05e5b0
 * RVA: 0x45E5B0
 * Ghidra symbol: FUN_1e5dd05e5b0
 * Signature: undefined FUN_1e5dd05e5b0(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint FUN_1e5dd05e5b0(void)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = FUN_1e5dd05e5a0(&DAT_1e5dd3e4188);
  uVar2 = FUN_1e5dd05e5f0(&DAT_1e5dd3e4188);
  _DAT_1e5dd3e4188 = 1;
  return uVar2 & uVar1;
}

