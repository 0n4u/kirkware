/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd08ac70
 * RVA: 0x48AC70
 * Ghidra symbol: FUN_1e5dd08ac70
 * Signature: undefined FUN_1e5dd08ac70(void)
 */

longlong * FUN_1e5dd08ac70(undefined8 param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  
  plVar5 = (longlong *)FUN_1e5dd087470(0x50,param_1);
  if (plVar5 == (longlong *)0x0) {
    return (longlong *)0x0;
  }
  plVar5[8] = 0x200;
  *plVar5 = 0;
  plVar5[1] = 0;
  plVar5[2] = 0;
  *(undefined4 *)(plVar5 + 3) = 0;
  plVar5[4] = 0;
  plVar5[5] = 0;
  plVar5[6] = 0;
  plVar5[7] = 0;
  *(undefined4 *)(plVar5 + 9) = 0;
  lVar6 = FUN_1e5dd08a5a0(0,0,1,0,param_1);
  if (lVar6 == 0) {
    FUN_1e5dd087a50(plVar5,param_1);
    return (longlong *)0x0;
  }
  *(longlong *)(lVar6 + 0x10) = plVar5[2];
  *(undefined8 *)(lVar6 + 0x18) = 0;
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(int *)(plVar5 + 3) = (int)plVar5[3] + 1;
  if (*plVar5 == 0) {
    *plVar5 = lVar6;
    plVar5[1] = lVar6;
    plVar5[2] = lVar6;
    return plVar5;
  }
  *(longlong *)(plVar5[2] + 0x20) = lVar6;
  uVar1 = *(uint *)(plVar5 + 3);
  uVar4 = 0x1f;
  if (uVar1 != 0) {
    for (; uVar1 >> uVar4 == 0; uVar4 = uVar4 - 1) {
    }
  }
  plVar5[2] = lVar6;
  if (uVar1 != 1 << (uVar4 & 0x1f)) {
    iVar7 = 0;
    if (uVar1 != 0) {
      for (; (uVar1 >> iVar7 & 1) == 0; iVar7 = iVar7 + 1) {
      }
    }
    iVar7 = iVar7 + 2;
    do {
      lVar6 = *(longlong *)(lVar6 + 0x10);
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
    lVar2 = *(longlong *)(lVar6 + 0x20);
    if (*(longlong *)(lVar6 + 0x10) == 0) {
      *plVar5 = lVar2;
    }
    else {
      *(longlong *)(*(longlong *)(lVar6 + 0x10) + 0x20) = lVar2;
    }
    *(undefined8 *)(lVar2 + 0x10) = *(undefined8 *)(lVar6 + 0x10);
    lVar3 = *(longlong *)(lVar2 + 0x18);
    *(longlong *)(lVar6 + 0x20) = lVar3;
    if (lVar3 != 0) {
      *(longlong *)(lVar3 + 0x10) = lVar6;
    }
    *(longlong *)(lVar2 + 0x18) = lVar6;
    *(longlong *)(lVar6 + 0x10) = lVar2;
  }
  return plVar5;
}

