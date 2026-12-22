/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3ea50
 * RVA: 0x23EA50
 * Ghidra symbol: FUN_1e5dce3ea50
 * Signature: undefined FUN_1e5dce3ea50(void)
 */

void FUN_1e5dce3ea50(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined1 local_48 [16];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined2 local_18;
  undefined1 uStack_16;
  byte bStack_15;
  undefined4 uStack_14;
  
  plVar2 = *(longlong **)(*(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x50) * 8);
  lVar4 = *(longlong *)(param_1 + 0x38) + (longlong)*(int *)(param_1 + 0x50) * 8;
  lVar1 = lVar4 + 8;
  FUN_1e5dd16b4d0(lVar4,lVar1,*(longlong *)(param_1 + 0x40) - lVar1);
  *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + -8;
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = thunk_FUN_1e5dd09e960
                    (*(undefined8 *)(lVar1 + 0x2b8),*(undefined8 *)(lVar1 + 0x2c0),plVar2);
  if (lVar4 != *(longlong *)(lVar1 + 0x2c0)) {
    *(undefined1 *)((longlong)plVar2 + 0x11) = 0;
    FUN_1e5dd16b4d0(lVar4,lVar4 + 8,*(longlong *)(lVar1 + 0x2c0) - (lVar4 + 8));
    *(longlong *)(lVar1 + 0x2c0) = *(longlong *)(lVar1 + 0x2c0) + -8;
  }
  lVar1 = *(longlong *)(param_1 + 8);
  lVar4 = (**(code **)(*plVar2 + 0x68))(plVar2);
  if (lVar4 != 0) {
    lVar3 = *(longlong *)(lVar4 + 0x18);
    for (plVar5 = *(longlong **)(lVar1 + 0x830); plVar5 != *(longlong **)(lVar1 + 0x838);
        plVar5 = plVar5 + 5) {
      if (*plVar5 == lVar3) {
        uStack_30 = 0;
        uStack_28 = 0;
        uStack_20 = 0;
        local_18 = 0;
        uStack_16 = 0;
        *plVar5 = lVar3;
        plVar5[1] = 0;
        uStack_14 = 0;
        plVar5[2] = 0;
        plVar5[3] = 0;
        plVar5[4] = (ulonglong)bStack_15 << 0x18;
        local_38 = lVar3;
        break;
      }
    }
    *(uint *)(lVar1 + 0x82c) = *(uint *)(lVar1 + 0x82c) | 0x20;
    *(undefined1 *)(lVar1 + 0x828) = 1;
    for (plVar5 = *(longlong **)(lVar1 + 0x830); plVar5 != *(longlong **)(lVar1 + 0x838);
        plVar5 = plVar5 + 5) {
      if (*plVar5 == *(longlong *)(lVar4 + 0x18)) goto LAB_1e5dce3eb90;
    }
    plVar5 = (longlong *)0x0;
LAB_1e5dce3eb90:
    *(uint *)((longlong)plVar5 + 0x24) = *(uint *)((longlong)plVar5 + 0x24) | 0x20;
    *(undefined1 *)((longlong)plVar5 + 0x22) = 1;
  }
  *(undefined1 *)((longlong)plVar2 + 0x12) = 1;
  if (*(int *)(param_1 + 0x30) == 2) {
    plVar5 = (longlong *)(**(code **)(*plVar2 + 8))(plVar2,local_48);
    lVar1 = *plVar5;
    FUN_1e5dce3e5d0(param_1,lVar1);
    for (plVar5 = *(longlong **)(*(longlong *)(param_1 + 8) + 0x270);
        plVar5 != *(longlong **)(*(longlong *)(param_1 + 8) + 0x278); plVar5 = plVar5 + 2) {
      if (*plVar5 == lVar1) {
        if (plVar5[1] != 0) {
          for (lVar1 = *(longlong *)(plVar5[1] + 0x40); lVar1 != 0;
              lVar1 = *(longlong *)(lVar1 + 0x50)) {
            *(undefined1 *)(lVar1 + 0x12) = 1;
          }
        }
        break;
      }
    }
  }
  if (*(int *)(param_1 + 0x30) == 1) {
    lVar1 = *(longlong *)(param_1 + 8);
    lVar4 = (**(code **)(*plVar2 + 0x78))(plVar2);
    if (*(longlong *)(lVar1 + 0x2f0) == lVar4) {
      *(undefined8 *)(lVar1 + 0x2f0) = 0;
    }
  }
  return;
}

