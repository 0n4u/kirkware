/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce283e0
 * RVA: 0x2283E0
 * Ghidra symbol: FUN_1e5dce283e0
 * Signature: undefined FUN_1e5dce283e0(void)
 */

undefined8 FUN_1e5dce283e0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  *param_1 = 0;
  param_1[1] = 0;
  lVar1 = FUN_1e5dd09bee4(0x68);
  *(longlong *)lVar1 = lVar1;
  *(longlong *)(lVar1 + 8) = lVar1;
  *(longlong *)(lVar1 + 0x10) = lVar1;
  *(undefined2 *)(lVar1 + 0x18) = 0x101;
  *param_1 = lVar1;
  *param_1 = *param_2;
  *param_2 = lVar1;
  lVar1 = param_1[1];
  param_1[1] = param_2[1];
  param_2[1] = lVar1;
  return 1;
}

