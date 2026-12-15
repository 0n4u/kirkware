/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd006a90
 * RVA: 0x406A90
 * Ghidra symbol: FUN_1e5dd006a90
 * Signature: undefined FUN_1e5dd006a90(void)
 */

ulonglong FUN_1e5dd006a90(longlong param_1,undefined8 param_2,longlong *param_3,undefined1 param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong local_res18 [2];
  
  plVar1 = (longlong *)*param_3;
  if ((plVar1 != (longlong *)0x0) && (*(char *)(param_1 + 0x28) == '\0')) {
    plVar2 = (longlong *)*plVar1;
    while (plVar2 != (longlong *)0x0) {
      plVar3 = plVar1;
      plVar5 = (longlong *)*plVar2;
      while (plVar4 = plVar5, plVar4 != (longlong *)0x0) {
        plVar3 = plVar2;
        plVar2 = plVar4;
        plVar5 = (longlong *)*plVar4;
      }
      uVar7 = FUN_1e5dd006a90(param_1,param_2,plVar3,param_4);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      if (*plVar3 != 0) {
        return 0;
      }
      plVar2 = (longlong *)*plVar1;
    }
    uVar7 = 0;
    lVar8 = FUN_1e5dcc0eaa0(plVar1 + 1);
    if (lVar8 != 0) {
      uVar9 = FUN_1e5dcc0eaa0(plVar1 + 1);
      uVar10 = FUN_1e5dcc0eab0(plVar1 + 1);
      uVar6 = FUN_1e5dd006c00(param_1,param_2,(int)plVar1[5],param_4,uVar10,uVar9,local_res18);
      if (uVar6 != 0) {
        return (ulonglong)uVar6;
      }
      uVar7 = 0;
      if (local_res18[0] != 0) {
        lVar8 = FUN_1e5dcc0eaa0(plVar1 + 1);
        if (local_res18[0] == lVar8) {
          FUN_1e5dcfe8570();
        }
        else {
          lVar8 = FUN_1e5dcc0eaa0(plVar1 + 1);
          uVar6 = FUN_1e5dcfe8600(plVar1 + 1,lVar8 - local_res18[0]);
          uVar7 = (ulonglong)uVar6;
          if (uVar6 != 0) {
            return uVar7;
          }
        }
      }
    }
    if ((int)uVar7 != 0) {
      return uVar7;
    }
    lVar8 = FUN_1e5dcc0eaa0(plVar1 + 1);
    if (lVar8 == 0) {
      FUN_1e5dcfe8570(plVar1 + 1);
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
      *param_3 = 0;
    }
  }
  return 0;
}

