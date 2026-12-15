/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcccdaa0
 * RVA: 0xCDAA0
 * Ghidra symbol: FUN_1e5dcccdaa0
 * Signature: undefined FUN_1e5dcccdaa0(void)
 */

longlong *
FUN_1e5dcccdaa0(longlong *param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong *plVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  plVar6 = param_1;
  plVar7 = param_1;
  lVar4 = FUN_1e5dd09bee4(0x48);
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(lVar4 + 0x10) = lVar4;
  *(undefined2 *)(lVar4 + 0x18) = 0x101;
  *param_1 = lVar4;
  uVar5 = FUN_1e5dccd4d40(param_1,*(undefined8 *)(*param_2 + 8),lVar4,param_4,plVar6,plVar7);
  *(undefined8 *)(*param_1 + 8) = uVar5;
  param_1[1] = param_2[1];
  plVar6 = (longlong *)*param_1;
  plVar7 = (longlong *)plVar6[1];
  if (*(char *)((longlong)plVar7 + 0x19) == '\0') {
    cVar1 = *(char *)(*plVar7 + 0x19);
    plVar3 = (longlong *)*plVar7;
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*plVar3 + 0x19);
      plVar7 = plVar3;
      plVar3 = (longlong *)*plVar3;
    }
    *plVar6 = (longlong)plVar7;
    lVar4 = *(longlong *)(*param_1 + 8);
    lVar2 = *(longlong *)(lVar4 + 0x10);
    cVar1 = *(char *)(lVar2 + 0x19);
    while (cVar1 == '\0') {
      cVar1 = *(char *)(*(longlong *)(lVar2 + 0x10) + 0x19);
      lVar4 = lVar2;
      lVar2 = *(longlong *)(lVar2 + 0x10);
    }
    *(longlong *)(*param_1 + 0x10) = lVar4;
  }
  else {
    *plVar6 = (longlong)plVar6;
    *(longlong *)(*param_1 + 0x10) = *param_1;
  }
  return param_1;
}

