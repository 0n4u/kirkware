/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfed320
 * RVA: 0x3ED320
 * Ghidra symbol: FUN_1e5dcfed320
 * Signature: undefined FUN_1e5dcfed320(void)
 */

undefined8 FUN_1e5dcfed320(longlong *param_1,longlong *param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 uVar4;
  
  *(char *)(param_2 + 0xd) = (char)param_1[0xd];
  *(undefined4 *)((longlong)param_2 + 100) = *(undefined4 *)((longlong)param_1 + 100);
  *(undefined1 *)((longlong)param_2 + 0x69) = *(undefined1 *)((longlong)param_1 + 0x69);
  *(undefined1 *)((longlong)param_2 + 0x6a) = *(undefined1 *)((longlong)param_1 + 0x6a);
  *(undefined1 *)((longlong)param_2 + 0x6b) = *(undefined1 *)((longlong)param_1 + 0x6b);
  *(undefined1 *)((longlong)param_2 + 0x6c) = *(undefined1 *)((longlong)param_1 + 0x6c);
  *(char *)(param_2 + 0xc) = (char)param_1[0xc];
  puVar1 = (undefined8 *)param_1[8];
  if (puVar1 == (undefined8 *)0x0) {
LAB_1e5dcfed3b4:
    puVar1 = (undefined8 *)param_1[9];
    if (puVar1 != (undefined8 *)0x0) {
      plVar2 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(puVar1[1] + 0x18);
      if (plVar2 == (longlong *)0x0) goto LAB_1e5dcfed55d;
      plVar2[1] = puVar1[1];
      *plVar2 = (longlong)(plVar2 + 3);
      *(undefined4 *)(plVar2 + 2) = 1;
      FUN_1e5dd16b4d0(plVar2 + 3,*puVar1,puVar1[1]);
      param_2[9] = (longlong)plVar2;
    }
    puVar1 = (undefined8 *)param_1[10];
    if (puVar1 != (undefined8 *)0x0) {
      plVar2 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(puVar1[1] + 0x18);
      if (plVar2 == (longlong *)0x0) goto LAB_1e5dcfed55d;
      plVar2[1] = puVar1[1];
      *plVar2 = (longlong)(plVar2 + 3);
      *(undefined4 *)(plVar2 + 2) = 1;
      FUN_1e5dd16b4d0(plVar2 + 3,*puVar1,puVar1[1]);
      param_2[10] = (longlong)plVar2;
    }
    if (*param_1 == 0) {
      *param_2 = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      *param_2 = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[1] == 0) {
      param_2[1] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[1] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[2] == 0) {
      param_2[2] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[2] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[3] == 0) {
      param_2[3] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[3] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[4] == 0) {
      param_2[4] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[4] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[5] == 0) {
      param_2[5] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[5] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[6] == 0) {
      param_2[6] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[6] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[0xb] == 0) {
      param_2[0xb] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[0xb] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    if (param_1[7] == 0) {
      param_2[7] = 0;
    }
    else {
      lVar3 = (*(code *)PTR_FUN_1e5dd2f6db0)();
      param_2[7] = lVar3;
      if (lVar3 == 0) goto LAB_1e5dcfed55d;
    }
    uVar4 = 1;
  }
  else {
    plVar2 = (longlong *)(*(code *)PTR__malloc_base_1e5dd2f6d98)(puVar1[1] + 0x18);
    if (plVar2 != (longlong *)0x0) {
      plVar2[1] = puVar1[1];
      *plVar2 = (longlong)(plVar2 + 3);
      *(undefined4 *)(plVar2 + 2) = 1;
      FUN_1e5dd16b4d0(plVar2 + 3,*puVar1,puVar1[1]);
      param_2[8] = (longlong)plVar2;
      goto LAB_1e5dcfed3b4;
    }
LAB_1e5dcfed55d:
    uVar4 = 0;
  }
  return uVar4;
}

