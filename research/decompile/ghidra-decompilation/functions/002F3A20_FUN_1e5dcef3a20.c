/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3a20
 * RVA: 0x2F3A20
 * Ghidra symbol: FUN_1e5dcef3a20
 * Signature: undefined FUN_1e5dcef3a20(void)
 */

longlong * FUN_1e5dcef3a20(longlong *param_1,longlong *param_2,undefined4 param_3,longlong param_4)

{
  undefined1 auVar1 [16];
  longlong *plVar2;
  undefined8 uVar3;
  longlong lVar4;
  longlong *plVar5;
  ulonglong uVar6;
  longlong *plVar7;
  
  *(undefined4 *)(param_1 + 3) = param_3;
  param_1[4] = param_4;
  plVar5 = (longlong *)*param_2;
  *param_1 = (longlong)plVar5;
  plVar2 = plVar5;
  do {
    plVar7 = plVar2;
    plVar2 = plVar7 + 1;
  } while (*plVar7 != 0);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = (ulonglong)((longlong)(plVar7 + 1) - (longlong)plVar5) >> 3 & 0xffffffff;
  uVar3 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = thunk_FUN_1e5dd09bee4(uVar3);
  param_1[1] = lVar4;
  plVar5 = (longlong *)*param_1;
  if (plVar5 <= plVar7) {
    do {
      uVar6 = (longlong)plVar7 - (longlong)plVar5;
      lVar4 = *plVar7;
      plVar7 = plVar7 + -1;
      *(longlong *)(param_1[1] + (uVar6 & 0xfffffffffffffff8)) = lVar4;
      plVar5 = (longlong *)*param_1;
    } while (plVar5 <= plVar7);
  }
  *param_2 = param_1[1];
  param_1[2] = (longlong)param_2;
  return param_1;
}

