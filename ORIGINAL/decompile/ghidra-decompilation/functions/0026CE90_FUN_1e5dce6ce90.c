/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6ce90
 * RVA: 0x26CE90
 * Ghidra symbol: FUN_1e5dce6ce90
 * Signature: undefined FUN_1e5dce6ce90(void)
 */

undefined8 FUN_1e5dce6ce90(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  
  iVar2 = *(int *)(*(longlong *)(param_1 + 0x58) + 0x10);
  *(undefined1 *)(param_1 + 0x78) = *(undefined1 *)(*(longlong *)(param_1 + 0x58) + 0x14);
  if (iVar2 < 1) {
    if (((iVar2 + 0x80000000U & 0x80000000) == 0) && (iVar2 != -4)) {
      *(undefined8 *)(param_1 + 0x58) = 0;
      return CONCAT71((uint7)(uint3)(iVar2 + 0x80000000U >> 8),1);
    }
  }
  else {
    if ((*(uint *)(param_1 + 0x60) & 0x40000) == 0) {
      plVar3 = *(longlong **)(param_1 + 0x10);
      lVar4 = *(longlong *)(param_1 + 0x28);
      lVar1 = ((longlong)iVar2 + 2) * 0x18;
      *(int *)(plVar3 + 9) = iVar2;
      *(longlong *)(*plVar3 + 8 + lVar1) = lVar4;
      *(undefined1 *)(*plVar3 + 0x10 + lVar1) = 1;
      if ((longlong)iVar2 + 2 == 2) {
        *(longlong *)*plVar3 = lVar4;
        plVar5 = (longlong *)*plVar3;
        *(bool *)(plVar5 + 2) = *plVar5 != plVar5[1];
        plVar3[4] = lVar4;
        plVar3[5] = lVar4;
        *(undefined1 *)(plVar3 + 6) = 0;
        *(undefined1 *)((longlong)plVar3 + 0x4c) = 0;
      }
    }
    lVar1 = *(longlong *)(param_1 + 0xc0);
    if ((*(longlong *)(param_1 + 0xb8) != lVar1) && (iVar2 == *(int *)(lVar1 + -0x70))) {
      *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + -0x68);
      FUN_1e5dce6f8f0(*(undefined8 *)(param_1 + 0x10),lVar1 + -0x60);
      lVar1 = *(longlong *)(param_1 + 0xc0);
      FUN_1e5dce6fed0(param_1,*(undefined4 *)(lVar1 + -0x70),*(undefined8 *)(lVar1 + -0x68),
                      *(undefined8 *)(param_1 + 0x10),lVar1 + -0x60);
      FUN_1e5dce65d20(*(longlong *)(param_1 + 0xc0) + -0x60);
      *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + -0x70;
      FUN_1e5dce6fd20(param_1,-2 - iVar2,param_1 + 0x80);
    }
  }
  lVar1 = *(longlong *)(param_1 + 0x58);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(lVar1 + 8);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),1);
}

