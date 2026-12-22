/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe8560
 * RVA: 0x3E8560
 * Ghidra symbol: thunk_FUN_1e5dcfe86d0
 * Signature: undefined thunk_FUN_1e5dcfe86d0(void)
 */

undefined8 thunk_FUN_1e5dcfe86d0(longlong *param_1,undefined8 param_2,longlong param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  lVar1 = param_1[1];
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  uVar5 = param_3 + 1 + lVar1;
  if (uVar3 < uVar5) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    return 100;
  }
  uVar6 = uVar2;
  if (uVar2 == 0) {
    uVar6 = uVar3;
    if (uVar3 < 0x20) goto LAB_1e5dcfe8762;
    if (uVar5 < 0x20) {
      uVar5 = 0x20;
    }
  }
  else {
    for (; uVar6 < uVar5; uVar6 = uVar6 * 2) {
    }
    if (uVar3 < uVar6) {
      uVar6 = uVar3;
    }
LAB_1e5dcfe8762:
    uVar5 = uVar6;
    if (uVar6 == uVar2) goto LAB_1e5dcfe879c;
  }
  lVar4 = (*(code *)PTR__realloc_base_1e5dd2f6da8)(*param_1,uVar5);
  if (lVar4 == 0) {
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*param_1);
    *param_1 = 0;
    param_1[2] = 0;
    param_1[1] = 0;
    return 0x1b;
  }
  *param_1 = lVar4;
  param_1[2] = uVar5;
LAB_1e5dcfe879c:
  if (param_3 != 0) {
    FUN_1e5dd16b4d0(*param_1 + lVar1,param_2,param_3);
  }
  param_1[1] = lVar1 + param_3;
  *(undefined1 *)(lVar1 + param_3 + *param_1) = 0;
  return 0;
}

