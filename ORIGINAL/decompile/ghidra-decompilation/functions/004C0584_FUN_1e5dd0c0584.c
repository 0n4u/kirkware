/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0c0584
 * RVA: 0x4C0584
 * Ghidra symbol: FUN_1e5dd0c0584
 * Signature: undefined FUN_1e5dd0c0584(void)
 */

undefined4 FUN_1e5dd0c0584(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  uVar1 = FUN_1e5dd0c02d4();
  lVar2 = FUN_1e5dd0be3e4();
  *(undefined4 *)(lVar2 + 0x78) = 0xfffffffe;
  return uVar1;
}

