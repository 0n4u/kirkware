/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6aeb0
 * RVA: 0x26AEB0
 * Ghidra symbol: FUN_1e5dce6aeb0
 * Signature: undefined FUN_1e5dce6aeb0(void)
 */

undefined8 FUN_1e5dce6aeb0(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined1 uVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 uVar6;
  longlong lVar7;
  longlong *plVar8;
  
  lVar4 = *(longlong *)(param_1 + 0xd8);
  if (param_2 == '\0') {
    iVar3 = *(int *)(lVar4 + 8);
    plVar5 = *(longlong **)(param_1 + 0x10);
    uVar6 = *(undefined8 *)(lVar4 + 0x10);
    *(undefined8 *)(*plVar5 + ((longlong)iVar3 + 2) * 0x18) = uVar6;
    if (iVar3 == 0) {
      *(undefined8 *)(*plVar5 + 0x20) = uVar6;
      lVar7 = *plVar5;
      *(bool *)(lVar7 + 0x28) = *(longlong *)(lVar7 + 0x18) != *(longlong *)(lVar7 + 0x20);
    }
    iVar3 = *(int *)(lVar4 + 8);
    plVar5 = *(longlong **)(param_1 + 0x10);
    uVar2 = *(undefined1 *)(lVar4 + 0x20);
    lVar7 = *(longlong *)(lVar4 + 0x18);
    if (iVar3 != 0) {
      *(int *)(plVar5 + 9) = iVar3;
    }
    lVar1 = ((longlong)iVar3 + 2) * 0x18;
    *(longlong *)(*plVar5 + 8 + lVar1) = lVar7;
    *(undefined1 *)(*plVar5 + 0x10 + lVar1) = uVar2;
    if (((longlong)iVar3 + 2 == 2) && (iVar3 != 0)) {
      *(longlong *)*plVar5 = lVar7;
      plVar8 = (longlong *)*plVar5;
      *(bool *)(plVar8 + 2) = *plVar8 != plVar8[1];
      plVar5[4] = lVar7;
      plVar5[5] = lVar7;
      *(undefined1 *)(plVar5 + 6) = 0;
      *(undefined1 *)((longlong)plVar5 + 0x4c) = 0;
    }
  }
  *(longlong *)(param_1 + 0xd8) = lVar4 + 0x28;
  return CONCAT71((int7)((ulonglong)(lVar4 + 0x28) >> 8),1);
}

