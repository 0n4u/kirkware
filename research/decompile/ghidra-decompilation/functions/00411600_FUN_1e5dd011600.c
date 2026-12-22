/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd011600
 * RVA: 0x411600
 * Ghidra symbol: FUN_1e5dd011600
 * Signature: undefined FUN_1e5dd011600(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dd011661) */

longlong *
FUN_1e5dd011600(undefined8 param_1,longlong *param_2,longlong param_3,longlong param_4,
               undefined8 *param_5)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  
  plVar5 = (longlong *)0x0;
  *param_5 = 0;
  plVar6 = plVar5;
  if (param_3 != 0) {
    plVar1 = (longlong *)FUN_1e5dd011880();
    plVar6 = (longlong *)((ulonglong)plVar1 & 0xffffffff);
    if ((int)plVar1 != 0) {
      return plVar1;
    }
    if (param_2[1] == 0) {
      return plVar1;
    }
  }
  plVar1 = (longlong *)param_2[1];
  plVar4 = plVar5;
  plVar7 = plVar5;
  plVar8 = plVar5;
  if (plVar1 != (longlong *)0x0) {
    do {
      plVar4 = (longlong *)(*param_2 + (longlong)plVar7);
      if ((*plVar4 == 0) && (*(char *)((longlong)plVar4 + 0x9c) == '\0')) break;
      if (plVar4[8] == 0) {
        lVar2 = FUN_1e5dcc50d80(plVar4 + 4);
        if (lVar2 == 0) {
          plVar4 = (longlong *)((longlong)plVar8 * 0xa0 + *param_2);
          break;
        }
        plVar1 = (longlong *)param_2[1];
      }
      if ((plVar5 == (longlong *)0x0) ||
         (*(int *)((longlong)plVar7 + *param_2 + 0x98) < (int)plVar5[0x13])) {
        plVar5 = (longlong *)(*param_2 + (longlong)plVar7);
      }
      plVar8 = (longlong *)((longlong)plVar8 + 1);
      plVar7 = plVar7 + 0x14;
      plVar4 = plVar5;
    } while (plVar8 < plVar1);
  }
  lVar2 = 0;
  if (plVar4 == (longlong *)0x0) {
    return plVar6;
  }
  FUN_1e5dcffdba0(plVar4 + 4,0);
  if (plVar4[8] != 0) {
    if ((code *)plVar4[9] != (code *)0x0) {
      (*(code *)plVar4[9])();
    }
    plVar4[8] = 0;
  }
  plVar4[9] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4[1]);
  plVar4[1] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar4);
  *plVar4 = 0;
  *(undefined4 *)(plVar4 + 0x13) = 0;
  *(undefined1 *)((longlong)plVar4 + 0x9c) = 0;
  if (param_4 != 0) {
    lVar2 = *(longlong *)(param_4 + 0x18);
  }
  plVar6 = (longlong *)0x1b;
  if (param_3 == 0) {
    plVar6 = (longlong *)0x2b;
  }
  else {
    lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)(param_3);
    *plVar4 = lVar3;
    if (lVar3 != 0) {
      *(undefined1 *)((longlong)plVar4 + 0x9c) = 0;
      if (lVar2 == 0) goto LAB_1e5dd011803;
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)(lVar2);
      plVar4[1] = lVar2;
      if (lVar2 != 0) {
        *param_5 = plVar4;
        return (longlong *)0x0;
      }
    }
  }
  FUN_1e5dcffdba0(plVar4 + 4,0);
  if (plVar4[8] != 0) {
    if ((code *)plVar4[9] != (code *)0x0) {
      (*(code *)plVar4[9])();
    }
    plVar4[8] = 0;
  }
  plVar4[9] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4[1]);
  plVar4[1] = 0;
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar4);
  *plVar4 = 0;
  *(undefined4 *)(plVar4 + 0x13) = 0;
  *(undefined1 *)((longlong)plVar4 + 0x9c) = 0;
  if ((int)plVar6 != 0) {
    FUN_1e5dcffdba0(plVar4 + 4,0);
    if (plVar4[8] != 0) {
      if ((code *)plVar4[9] != (code *)0x0) {
        (*(code *)plVar4[9])();
      }
      plVar4[8] = 0;
    }
    plVar4[9] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar4[1]);
    plVar4[1] = 0;
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*plVar4);
    *plVar4 = 0;
    *(undefined4 *)(plVar4 + 0x13) = 0;
    *(undefined1 *)((longlong)plVar4 + 0x9c) = 0;
    return plVar6;
  }
LAB_1e5dd011803:
  *param_5 = plVar4;
  return (longlong *)0x0;
}

