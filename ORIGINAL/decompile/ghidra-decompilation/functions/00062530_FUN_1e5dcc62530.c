/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc62530
 * RVA: 0x62530
 * Ghidra symbol: FUN_1e5dcc62530
 * Signature: undefined FUN_1e5dcc62530(void)
 */

longlong FUN_1e5dcc62530(undefined8 *param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  
  plVar2 = (longlong *)*param_2;
  lVar9 = 0;
  plVar3 = (longlong *)param_2[1];
  plVar4 = plVar2;
  while (plVar4 != plVar3) {
    plVar8 = (longlong *)plVar4[2];
    lVar9 = lVar9 + 1;
    if (*(char *)((longlong)plVar8 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x19);
      plVar4 = plVar8;
      plVar8 = (longlong *)*plVar8;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar8 + 0x19);
        plVar4 = plVar8;
        plVar8 = (longlong *)*plVar8;
      }
    }
    else {
      cVar1 = *(char *)(plVar4[1] + 0x19);
      plVar6 = (longlong *)plVar4[1];
      plVar8 = plVar4;
      while ((plVar4 = plVar6, cVar1 == '\0' && (plVar8 == (longlong *)plVar4[2]))) {
        cVar1 = *(char *)(plVar4[1] + 0x19);
        plVar6 = (longlong *)plVar4[1];
        plVar8 = plVar4;
      }
    }
  }
  if ((plVar2 == *(longlong **)*param_1) && (*(char *)((longlong)plVar3 + 0x19) != '\0')) {
    FUN_1e5dcc637c0(param_1);
  }
  else {
    while (plVar2 != plVar3) {
      plVar4 = (longlong *)plVar2[2];
      if (*(char *)((longlong)plVar4 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar4 + 0x19);
        plVar8 = plVar4;
        plVar6 = (longlong *)*plVar4;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar6 + 0x19);
          plVar8 = plVar6;
          plVar6 = (longlong *)*plVar6;
        }
        plVar4 = (longlong *)*plVar4;
        cVar1 = *(char *)((longlong)plVar4 + 0x19);
        while (cVar1 == '\0') {
          plVar4 = (longlong *)*plVar4;
          cVar1 = *(char *)((longlong)plVar4 + 0x19);
        }
      }
      else {
        cVar1 = *(char *)(plVar2[1] + 0x19);
        plVar6 = (longlong *)plVar2[1];
        plVar4 = plVar2;
        while ((plVar8 = plVar6, cVar1 == '\0' && (plVar4 == (longlong *)plVar8[2]))) {
          cVar1 = *(char *)(plVar8[1] + 0x19);
          plVar6 = (longlong *)plVar8[1];
          plVar4 = plVar8;
        }
        cVar1 = *(char *)(plVar2[1] + 0x19);
        plVar6 = (longlong *)plVar2[1];
        plVar4 = plVar2;
        while ((plVar5 = plVar6, cVar1 == '\0' && (plVar4 == (longlong *)plVar5[2]))) {
          cVar1 = *(char *)(plVar5[1] + 0x19);
          plVar6 = (longlong *)plVar5[1];
          plVar4 = plVar5;
        }
      }
      uVar7 = FUN_1e5dcc50930(param_1,plVar2);
      thunk_FUN_1e5dcd2e250(uVar7,0x30);
      plVar2 = plVar8;
    }
  }
  return lVar9;
}

