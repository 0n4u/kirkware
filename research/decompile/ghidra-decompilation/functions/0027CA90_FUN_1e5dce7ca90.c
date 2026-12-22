/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7ca90
 * RVA: 0x27CA90
 * Ghidra symbol: FUN_1e5dce7ca90
 * Signature: undefined FUN_1e5dce7ca90(void)
 */

longlong FUN_1e5dce7ca90(undefined8 *param_1,longlong *param_2)

{
  char cVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong lVar10;
  
  plVar2 = (longlong *)*param_2;
  lVar10 = 0;
  plVar3 = (longlong *)param_2[1];
  plVar5 = plVar2;
  while (plVar5 != plVar3) {
    plVar9 = (longlong *)plVar5[2];
    lVar10 = lVar10 + 1;
    if (*(char *)((longlong)plVar9 + 0x19) == '\0') {
      cVar1 = *(char *)(*plVar9 + 0x19);
      plVar5 = plVar9;
      plVar9 = (longlong *)*plVar9;
      while (cVar1 == '\0') {
        cVar1 = *(char *)(*plVar9 + 0x19);
        plVar5 = plVar9;
        plVar9 = (longlong *)*plVar9;
      }
    }
    else {
      cVar1 = *(char *)(plVar5[1] + 0x19);
      plVar7 = (longlong *)plVar5[1];
      plVar9 = plVar5;
      while ((plVar5 = plVar7, cVar1 == '\0' && (plVar9 == (longlong *)plVar5[2]))) {
        cVar1 = *(char *)(plVar5[1] + 0x19);
        plVar7 = (longlong *)plVar5[1];
        plVar9 = plVar5;
      }
    }
  }
  puVar4 = (undefined8 *)*param_1;
  if ((plVar2 == (longlong *)*puVar4) && (*(char *)((longlong)plVar3 + 0x19) != '\0')) {
    cVar1 = *(char *)((longlong)puVar4[1] + 0x19);
    plVar2 = (longlong *)puVar4[1];
    while (cVar1 == '\0') {
      FUN_1e5dcc63080(param_1,param_1,plVar2[2]);
      plVar3 = (longlong *)*plVar2;
      thunk_FUN_1e5dcd2e250(plVar2,0x30);
      plVar2 = plVar3;
      cVar1 = *(char *)((longlong)plVar3 + 0x19);
    }
    puVar4[1] = puVar4;
    *puVar4 = puVar4;
    puVar4[2] = puVar4;
    param_1[1] = 0;
  }
  else {
    while (plVar2 != plVar3) {
      plVar5 = (longlong *)plVar2[2];
      if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
        cVar1 = *(char *)(*plVar5 + 0x19);
        plVar9 = plVar5;
        plVar7 = (longlong *)*plVar5;
        while (cVar1 == '\0') {
          cVar1 = *(char *)(*plVar7 + 0x19);
          plVar9 = plVar7;
          plVar7 = (longlong *)*plVar7;
        }
        plVar5 = (longlong *)*plVar5;
        cVar1 = *(char *)((longlong)plVar5 + 0x19);
        while (cVar1 == '\0') {
          plVar5 = (longlong *)*plVar5;
          cVar1 = *(char *)((longlong)plVar5 + 0x19);
        }
      }
      else {
        cVar1 = *(char *)(plVar2[1] + 0x19);
        plVar7 = (longlong *)plVar2[1];
        plVar5 = plVar2;
        while ((plVar9 = plVar7, cVar1 == '\0' && (plVar5 == (longlong *)plVar9[2]))) {
          cVar1 = *(char *)(plVar9[1] + 0x19);
          plVar7 = (longlong *)plVar9[1];
          plVar5 = plVar9;
        }
        cVar1 = *(char *)(plVar2[1] + 0x19);
        plVar7 = (longlong *)plVar2[1];
        plVar5 = plVar2;
        while ((plVar6 = plVar7, cVar1 == '\0' && (plVar5 == (longlong *)plVar6[2]))) {
          cVar1 = *(char *)(plVar6[1] + 0x19);
          plVar7 = (longlong *)plVar6[1];
          plVar5 = plVar6;
        }
      }
      uVar8 = FUN_1e5dcc50930(param_1,plVar2);
      thunk_FUN_1e5dcd2e250(uVar8,0x30);
      plVar2 = plVar9;
    }
  }
  return lVar10;
}

