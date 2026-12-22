/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff9680
 * RVA: 0x3F9680
 * Ghidra symbol: FUN_1e5dcff9680
 * Signature: undefined FUN_1e5dcff9680(void)
 */

undefined8
FUN_1e5dcff9680(undefined8 param_1,longlong param_2,longlong param_3,undefined1 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  if ((param_3 == 0) ||
     ((*(char *)(param_2 + -1 + param_3) == '.' && (param_3 = param_3 + -1, param_3 == 0)))) {
LAB_1e5dcff970f:
    uVar3 = 0;
  }
  else {
    lVar1 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (lVar1 != 0) {
      lVar2 = FUN_1e5dcfe9670(param_2,param_3);
      if (lVar2 != 0) {
        *(longlong *)(lVar1 + 0x20) = lVar2;
        *(undefined8 *)(lVar1 + 0x30) = param_5;
        *(undefined1 *)(lVar1 + 0x28) = param_4;
        FUN_1e5dcffdb20(param_1,lVar1,lVar1);
        goto LAB_1e5dcff970f;
      }
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar1);
    }
    uVar3 = 0x1b;
  }
  return uVar3;
}

