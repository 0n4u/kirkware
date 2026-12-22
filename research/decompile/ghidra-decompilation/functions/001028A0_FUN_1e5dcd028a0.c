/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd028a0
 * RVA: 0x1028A0
 * Ghidra symbol: FUN_1e5dcd028a0
 * Signature: undefined FUN_1e5dcd028a0(void)
 */

longlong * FUN_1e5dcd028a0(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (param_1 != param_2) {
    lVar1 = *param_1;
    FUN_1e5dcd0b010(param_1,param_1,*(undefined8 *)(lVar1 + 8));
    *(longlong *)(lVar1 + 8) = lVar1;
    *(longlong *)lVar1 = lVar1;
    *(longlong *)(lVar1 + 0x10) = lVar1;
    param_1[1] = 0;
    lVar1 = *param_1;
    *param_1 = *param_2;
    *param_2 = lVar1;
    lVar1 = param_1[1];
    param_1[1] = param_2[1];
    param_2[1] = lVar1;
  }
  return param_1;
}

