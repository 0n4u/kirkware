/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd0b0a0
 * RVA: 0x10B0A0
 * Ghidra symbol: FUN_1e5dcd0b0a0
 * Signature: undefined FUN_1e5dcd0b0a0(void)
 */

void FUN_1e5dcd0b0a0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  
  puVar2 = (undefined8 *)*param_1;
  puVar3 = *(undefined8 **)(*param_2 + 8);
  puVar9 = puVar2;
  if (*(char *)((longlong)puVar3 + 0x19) == '\0') {
    puVar9 = (undefined8 *)FUN_1e5dcd15d20(param_1,puVar2,puVar3 + 4);
    puVar9[1] = puVar2;
    *(undefined1 *)(puVar9 + 3) = *(undefined1 *)(puVar3 + 3);
    uVar10 = FUN_1e5dcd0e9a0(param_1,*puVar3,puVar9,param_4,param_1,param_1,puVar9);
    *puVar9 = uVar10;
    uVar10 = FUN_1e5dcd0e9a0(param_1,puVar3[2],puVar9);
    puVar9[2] = uVar10;
  }
  *(undefined8 **)(*param_1 + 8) = puVar9;
  param_1[1] = param_2[1];
  plVar4 = (longlong *)*param_1;
  plVar5 = (longlong *)plVar4[1];
  if (*(char *)((longlong)plVar5 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar5 + 0x19);
    plVar8 = (longlong *)*plVar5;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar8 + 0x19);
      plVar5 = plVar8;
      plVar8 = (longlong *)*plVar8;
    }
    *plVar4 = (longlong)plVar5;
    lVar6 = *(longlong *)(*param_1 + 8);
    lVar7 = *(longlong *)(lVar6 + 0x10);
    cVar1 = *(char *)(lVar7 + 0x19);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(longlong *)(lVar7 + 0x10) + 0x19);
      lVar6 = lVar7;
      lVar7 = *(longlong *)(lVar7 + 0x10);
    }
    *(longlong *)(*param_1 + 0x10) = lVar6;
  }
  else {
    *plVar4 = (longlong)plVar4;
    *(longlong *)(*param_1 + 0x10) = *param_1;
  }
  return;
}

