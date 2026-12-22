/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd02f030
 * RVA: 0x42F030
 * Ghidra symbol: FUN_1e5dd02f030
 * Signature: undefined FUN_1e5dd02f030(void)
 */

longlong * FUN_1e5dd02f030(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)(*(code *)PTR__calloc_base_1e5dd2f6db8)(1);
  if (plVar1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      *plVar1 = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[1] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[1] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[2] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[2] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[3] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[3] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[4] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[4] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[6] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[6] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[7] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[7] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[8] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[8] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[9] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[9] = lVar2;
      if (lVar2 == 0) goto LAB_1e5dd02f155;
    }
    if (param_1[5] != 0) {
      lVar2 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      plVar1[5] = lVar2;
      if (lVar2 == 0) {
LAB_1e5dd02f155:
        FUN_1e5dd0303f0(plVar1);
        (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(plVar1);
        return (longlong *)0x0;
      }
    }
    *(short *)(plVar1 + 10) = (short)param_1[10];
    *(undefined1 *)((longlong)plVar1 + 0x53) = *(undefined1 *)((longlong)param_1 + 0x53);
    *(undefined1 *)((longlong)plVar1 + 0x52) = *(undefined1 *)((longlong)param_1 + 0x52);
  }
  return plVar1;
}

