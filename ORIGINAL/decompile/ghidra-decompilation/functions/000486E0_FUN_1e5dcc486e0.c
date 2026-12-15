/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc486e0
 * RVA: 0x486E0
 * Ghidra symbol: FUN_1e5dcc486e0
 * Signature: undefined FUN_1e5dcc486e0(void)
 */

longlong * FUN_1e5dcc486e0(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_1e5dd09bee4(0x10);
  *plVar1 = 0;
  plVar1[1] = 0;
  lVar2 = FUN_1e5dd09bee4(0x50);
  *(longlong *)lVar2 = lVar2;
  *(longlong *)(lVar2 + 8) = lVar2;
  *(longlong *)(lVar2 + 0x10) = lVar2;
  *(undefined2 *)(lVar2 + 0x18) = 0x101;
  *plVar1 = lVar2;
  return plVar1;
}

