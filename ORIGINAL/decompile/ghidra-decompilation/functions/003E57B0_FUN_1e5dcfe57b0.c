/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe57b0
 * RVA: 0x3E57B0
 * Ghidra symbol: FUN_1e5dcfe57b0
 * Signature: undefined FUN_1e5dcfe57b0(void)
 */

int FUN_1e5dcfe57b0(longlong param_1,int param_2,longlong *param_3)

{
  longlong *plVar1;
  int *piVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  
  uVar4 = 0;
  if (param_2 == 0x2728) {
    *(longlong *)(param_1 + 0x340) = *param_3;
    *(undefined1 *)(param_1 + 0xa37) = 2;
    *(undefined1 *)(param_1 + 0xa58) = 0;
    uVar4 = *(undefined8 *)(param_1 + 0x11e0);
  }
  else {
    if (param_2 == 0x2735) {
      lVar5 = *param_3;
      *(longlong *)(param_1 + 0x1f0) = lVar5;
      if (lVar5 != 0) {
        return 0;
      }
      uVar4 = FUN_1e5dd0cbfc0(2);
      *(undefined8 *)(param_1 + 0x1f0) = uVar4;
      return 0;
    }
    if (param_2 == 0x2774) {
      piVar2 = (int *)*param_3;
      plVar1 = (longlong *)(param_1 + 0xf8);
      if (*plVar1 != 0) {
        FUN_1e5dcff7940(param_1,1,2);
        if (*(int *)(param_1 + 0xe0) == 2) {
          *(undefined8 *)(param_1 + 0xd8) = 0;
          *(undefined4 *)(param_1 + 0xe0) = 0;
        }
        lVar5 = *plVar1;
        if (*(longlong *)(lVar5 + 0xf8) == *(longlong *)(param_1 + 0xa78)) {
          *(undefined8 *)(param_1 + 0xa78) = 0;
        }
        if (*(longlong *)(lVar5 + 0x100) == *(longlong *)(param_1 + 0xa80)) {
          *(undefined8 *)(param_1 + 0xa80) = 0;
        }
        if (*(longlong *)(lVar5 + 0x108) == *(longlong *)(param_1 + 0xca8)) {
          if (*(longlong *)(param_1 + 0xe8) != 0) {
            uVar4 = *(undefined8 *)(*(longlong *)(param_1 + 0xe8) + 0xe8);
          }
          *(undefined8 *)(param_1 + 0xca8) = uVar4;
        }
        *(int *)(*plVar1 + 8) = *(int *)(lVar5 + 8) + -1;
        FUN_1e5dcff7980(param_1,1);
        *plVar1 = 0;
      }
      if (piVar2 == (int *)0x0) {
        return 0;
      }
      if (*piVar2 != 0x7e117a1e) {
        return 0;
      }
      *plVar1 = (longlong)piVar2;
      FUN_1e5dcff7940(param_1,1,2);
      *(int *)(*plVar1 + 8) = *(int *)(*plVar1 + 8) + 1;
      lVar5 = *plVar1;
      if ((*(byte *)(lVar5 + 4) & 8) != 0) {
        *(undefined4 *)(param_1 + 0xe0) = 2;
        *(longlong *)(param_1 + 0xd8) = lVar5 + 200;
      }
      if (*(longlong *)(lVar5 + 0xf8) != 0) {
        FUN_1e5dcfedb20(*(undefined8 *)(param_1 + 0xa78));
        lVar5 = *(longlong *)(param_1 + 0xf8);
        *(undefined8 *)(param_1 + 0xa78) = *(undefined8 *)(lVar5 + 0xf8);
      }
      if (*(longlong *)(lVar5 + 0x100) != 0) {
        FUN_1e5dcff8dd0(param_1 + 0xa80);
        lVar5 = *(longlong *)(param_1 + 0xf8);
        *(undefined8 *)(param_1 + 0xa80) = *(undefined8 *)(lVar5 + 0x100);
      }
      if (*(longlong *)(lVar5 + 0x108) != 0) {
        *(longlong *)(param_1 + 0xca8) = *(longlong *)(lVar5 + 0x108);
      }
      FUN_1e5dcff7980(param_1,1);
      return 0;
    }
    if (param_2 != 0x281d) {
      return 0x30;
    }
    iVar3 = FUN_1e5dcfe0660(param_1 + 0x348,*param_3,0);
    if (iVar3 != 0) {
      return iVar3;
    }
    uVar4 = *(undefined8 *)(param_1 + 0x11e0);
    *(undefined1 *)(param_1 + 0xa37) = 3;
    *(undefined1 *)(param_1 + 0xa58) = 0;
  }
  FUN_1e5dcfdfe80(uVar4);
  (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x11e0));
  *(undefined8 *)(param_1 + 0x11d8) = 0;
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  return 0;
}

