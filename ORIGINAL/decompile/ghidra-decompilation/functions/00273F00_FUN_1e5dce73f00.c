/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce73f00
 * RVA: 0x273F00
 * Ghidra symbol: FUN_1e5dce73f00
 * Signature: undefined FUN_1e5dce73f00(void)
 */

uint FUN_1e5dce73f00(char *param_1,char *param_2)

{
  undefined1 auVar1 [16];
  longlong lVar2;
  ulonglong uVar3;
  
  uVar3 = 0;
  for (; param_1 != param_2; param_1 = param_1 + 1) {
    uVar3 = uVar3 ^ (ulonglong)((int)*param_1 + 0x9e3779b9) + uVar3 * 0x40 + (uVar3 >> 2);
  }
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar3;
  lVar2 = SUB168(ZEXT816(0x200000005) * auVar1,8);
  return (int)uVar3 + (int)((uVar3 - lVar2 >> 1) + lVar2 >> 0x1e) * -0x7fffffff | 0x40000000;
}

