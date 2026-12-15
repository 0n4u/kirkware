/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02fb0
 * RVA: 0x102FB0
 * Ghidra symbol: FUN_1e5dcd02fb0
 * Signature: undefined FUN_1e5dcd02fb0(void)
 */

longlong *
FUN_1e5dcd02fb0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  undefined8 *puVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  longlong *plVar10;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar9 = param_1;
  plVar10 = param_1;
  puVar6 = (undefined8 *)FUN_1e5dd09bee4(0x60);
  *puVar6 = puVar6;
  puVar6[1] = puVar6;
  puVar6[2] = puVar6;
  *(undefined2 *)(puVar6 + 3) = 0x101;
  *param_1 = (longlong)puVar6;
  puVar2 = *(undefined8 **)(*param_2 + 8);
  puVar7 = puVar6;
  if (*(char *)((longlong)puVar2 + 0x19) == '\0') {
    puVar7 = (undefined8 *)FUN_1e5dcd15d20(param_1,puVar6,puVar2 + 4,param_4,plVar9,plVar10);
    puVar7[1] = puVar6;
    *(undefined1 *)(puVar7 + 3) = *(undefined1 *)(puVar2 + 3);
    uVar8 = FUN_1e5dcd0e9a0(param_1,*puVar2,puVar7);
    *puVar7 = uVar8;
    uVar8 = FUN_1e5dcd0e9a0(param_1,puVar2[2],puVar7);
    puVar7[2] = uVar8;
  }
  *(undefined8 **)(*param_1 + 8) = puVar7;
  param_1[1] = param_2[1];
  plVar9 = (longlong *)*param_1;
  plVar10 = (longlong *)plVar9[1];
  if (*(char *)((longlong)plVar10 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar10 + 0x19);
    plVar5 = (longlong *)*plVar10;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar5 + 0x19);
      plVar10 = plVar5;
      plVar5 = (longlong *)*plVar5;
    }
    *plVar9 = (longlong)plVar10;
    lVar3 = *(longlong *)(*param_1 + 8);
    lVar4 = *(longlong *)(lVar3 + 0x10);
    cVar1 = *(char *)(lVar4 + 0x19);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(longlong *)(lVar4 + 0x10) + 0x19);
      lVar3 = lVar4;
      lVar4 = *(longlong *)(lVar4 + 0x10);
    }
    *(longlong *)(*param_1 + 0x10) = lVar3;
  }
  else {
    *plVar9 = (longlong)plVar9;
    *(longlong *)(*param_1 + 0x10) = *param_1;
  }
  return param_1;
}

