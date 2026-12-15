/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03e120
 * RVA: 0x43E120
 * Ghidra symbol: FUN_1e5dd03e120
 * Signature: undefined FUN_1e5dd03e120(void)
 */

undefined4 * FUN_1e5dd03e120(undefined4 *param_1,ulonglong param_2)

{
  undefined1 auVar1 [16];
  int iVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if ((param_1 != (undefined4 *)0x0) && (-1 < (longlong)param_2)) {
    if (0 < (longlong)param_2) {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = param_2;
      lVar3 = SUB168(ZEXT816(0x624dd2f1a9fbe77) * auVar1,8);
      uVar4 = (param_2 - lVar3 >> 1) + lVar3 >> 9;
      iVar2 = (int)uVar4;
      if (0x7fffffff < uVar4) {
        uVar4 = 0x7fffffff;
      }
      *param_1 = (int)uVar4;
      param_1[1] = ((int)param_2 + iVar2 * -1000) * 1000;
      return param_1;
    }
    *param_1 = 0;
    param_1[1] = 0;
    return param_1;
  }
  return (undefined4 *)0x0;
}

