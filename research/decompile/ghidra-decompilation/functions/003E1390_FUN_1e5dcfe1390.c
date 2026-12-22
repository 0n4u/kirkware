/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe1390
 * RVA: 0x3E1390
 * Ghidra symbol: FUN_1e5dcfe1390
 * Signature: undefined FUN_1e5dcfe1390(void)
 */

longlong FUN_1e5dcfe1390(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = 0;
  if (*(int *)(param_1 + 0x10) == 4) {
    lVar4 = lVar6;
    if (*(longlong *)(param_1 + 0x38) != 0) {
      lVar4 = 0x34;
      for (lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x38) + 8); lVar7 != 0;
          lVar7 = *(longlong *)(lVar7 + 8)) {
        lVar3 = FUN_1e5dcfe1390(lVar7);
        lVar5 = lVar3;
        if ((-1 < lVar3) && (lVar5 = lVar4, -1 < lVar4)) {
          lVar5 = lVar4 + 0x34 + lVar3;
        }
        lVar4 = lVar5;
      }
    }
    *(longlong *)(param_1 + 0x70) = lVar4;
  }
  lVar4 = *(longlong *)(param_1 + 0x70);
  if (*(longlong *)(param_1 + 0x90) != 0) {
    lVar4 = (**(code **)(*(longlong *)(param_1 + 0x90) + 0x10))(param_1);
  }
  if ((-1 < lVar4) && ((*(byte *)(param_1 + 0x14) & 2) == 0)) {
    lVar7 = lVar6;
    for (plVar1 = *(longlong **)(param_1 + 0x48); plVar1 != (longlong *)0x0;
        plVar1 = (longlong *)plVar1[1]) {
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(char *)(*plVar1 + lVar5) != '\0');
      lVar7 = lVar7 + 2 + lVar5;
    }
    for (plVar1 = *(longlong **)(param_1 + 0x50); plVar1 != (longlong *)0x0;
        plVar1 = (longlong *)plVar1[1]) {
      iVar2 = FUN_1e5dcfe8420(*plVar1,"Content-Type",0xc);
      if ((iVar2 == 0) || (*(char *)(*plVar1 + 0xc) != ':')) {
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (*(char *)(*plVar1 + lVar5) != '\0');
        lVar6 = lVar6 + 2 + lVar5;
      }
    }
    lVar4 = lVar6 + 2 + lVar4 + lVar7;
  }
  return lVar4;
}

