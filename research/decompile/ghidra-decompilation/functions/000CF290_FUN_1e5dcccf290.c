/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccf290
 * RVA: 0xCF290
 * Ghidra symbol: FUN_1e5dcccf290
 * Signature: undefined FUN_1e5dcccf290(void)
 */

longlong * FUN_1e5dcccf290(longlong *param_1)

{
  longlong lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar1 = FUN_1e5dd09bee4(0x50);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  *param_1 = lVar1;
  return param_1;
}

