/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff3580
 * RVA: 0x3F3580
 * Ghidra symbol: FUN_1e5dcff3580
 * Signature: undefined FUN_1e5dcff3580(void)
 */

undefined8
FUN_1e5dcff3580(longlong param_1,longlong param_2,longlong *param_3,ulonglong *param_4,
               ulonglong *param_5)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong lVar8;
  
  uVar5 = 0;
  uVar1 = FUN_1e5dd16bb50(param_1,0x3a,param_2);
  uVar2 = uVar5;
  if (param_5 != (ulonglong *)0x0) {
    uVar2 = FUN_1e5dd16bb50(param_1,0x3b,param_2);
  }
  if (uVar1 == 0) {
    lVar8 = 0;
    lVar3 = param_2;
    if (uVar2 != 0) {
      lVar3 = uVar2 - param_1;
    }
  }
  else {
    if ((uVar2 == 0) || (uVar4 = uVar2, uVar1 <= uVar2)) {
      uVar4 = uVar1;
    }
    lVar3 = uVar4 - param_1;
    if ((uVar2 == 0) || (uVar2 <= uVar1)) {
      lVar8 = (param_1 - uVar1) + param_2 + -1;
    }
    else {
      lVar8 = (uVar2 - uVar1) + -1;
    }
  }
  if (uVar2 == 0) {
    lVar7 = 0;
  }
  else if ((uVar1 == 0) || (uVar1 <= uVar2)) {
    lVar7 = (param_1 - uVar2) + param_2 + -1;
  }
  else {
    lVar7 = (uVar1 - uVar2) + -1;
  }
  lVar3 = FUN_1e5dcfe9670(param_1,lVar3);
  uVar4 = uVar5;
  if (lVar3 == 0) {
LAB_1e5dcff36b6:
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar3);
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(uVar4);
    uVar6 = 0x1b;
  }
  else {
    if (uVar1 != 0) {
      uVar4 = FUN_1e5dcfe9670(uVar1 + 1,lVar8);
      if (uVar4 == 0) goto LAB_1e5dcff36b6;
    }
    if (param_5 != (ulonglong *)0x0) {
      if (lVar7 != 0) {
        uVar5 = FUN_1e5dcfe9670(uVar2 + 1,lVar7);
        if (uVar5 == 0) goto LAB_1e5dcff36b6;
      }
      *param_5 = uVar5;
    }
    *param_3 = lVar3;
    *param_4 = uVar4;
    uVar6 = 0;
  }
  return uVar6;
}

