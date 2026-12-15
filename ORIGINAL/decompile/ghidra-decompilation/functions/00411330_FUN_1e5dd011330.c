/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011330
 * RVA: 0x411330
 * Ghidra symbol: FUN_1e5dd011330
 * Signature: undefined FUN_1e5dd011330(void)
 */

undefined4 FUN_1e5dd011330(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  
  uVar4 = 0;
  *param_3 = 0;
  lVar2 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(param_1,0xa0);
  if (lVar2 == 0) {
    uVar1 = 0x1b;
  }
  else {
    plVar3 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
    if (plVar3 == (longlong *)0x0) {
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
      uVar1 = 0x1b;
    }
    else {
      *(undefined4 *)(plVar3 + 2) = 0x15180;
      plVar3[1] = param_1;
      *plVar3 = lVar2;
      *(undefined4 *)((longlong)plVar3 + 0x14) = 1;
      uVar5 = uVar4;
      if (param_1 != 0) {
        do {
          *(undefined8 *)(*plVar3 + 0x90 + uVar5) = param_2;
          FUN_1e5dcffdc70(*plVar3 + 0x20 + uVar5,FUN_1e5dd011a90);
          uVar4 = uVar4 + 1;
          uVar5 = uVar5 + 0xa0;
        } while (uVar4 < (ulonglong)plVar3[1]);
      }
      *param_3 = plVar3;
      uVar1 = 0;
    }
  }
  return uVar1;
}

