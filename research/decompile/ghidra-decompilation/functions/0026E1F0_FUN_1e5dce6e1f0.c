/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce6e1f0
 * RVA: 0x26E1F0
 * Ghidra symbol: FUN_1e5dce6e1f0
 * Signature: undefined FUN_1e5dce6e1f0(void)
 */

undefined8 FUN_1e5dce6e1f0(longlong param_1)

{
  int *piVar1;
  longlong *plVar2;
  longlong *plVar3;
  int iVar4;
  int *piVar5;
  undefined4 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined8 uStack_80;
  longlong local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  longlong *local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  longlong *local_28;
  ulonglong local_20;
  undefined8 local_18;
  
  plVar3 = (longlong *)(param_1 + 0xb8);
  if (*(int **)(param_1 + 0xc0) != (int *)*plVar3) {
    piVar5 = *(int **)(param_1 + 0xc0);
    do {
      piVar1 = piVar5 + -0x1c;
      if (*piVar1 == *(int *)(*(longlong *)(*(longlong *)(param_1 + 0x58) + 0x10) + 0x10)) {
        if (*(longlong *)(piVar5 + -2) == *(longlong *)(param_1 + 0x28)) {
          return 0;
        }
        break;
      }
      piVar5 = piVar1;
    } while (piVar1 != (int *)*plVar3);
  }
  puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  if (puVar6 < *(undefined4 **)(param_1 + 0xd0)) {
    FUN_1e5dce6e5a0(param_1);
    puVar6 = (undefined4 *)(*(longlong *)(param_1 + 0xd8) + -8);
  }
  *puVar6 = 0xf;
  *(undefined4 **)(param_1 + 0xd8) = puVar6;
  if (*(longlong *)(param_1 + 200) == *plVar3) {
    lVar7 = FUN_1e5dd09bee4();
    if (lVar7 == 0) goto LAB_1e5dce6e480;
    uVar8 = lVar7 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar8 - 8) = lVar7;
    local_18 = 0x32;
    local_28 = plVar3;
    local_20 = uVar8;
    FUN_1e5dce78be0(*plVar3,*(undefined8 *)(param_1 + 0xc0),uVar8,plVar3);
    FUN_1e5dce7a9d0(plVar3,uVar8);
  }
  local_98 = 0;
  uStack_90 = 0;
  local_38 = 0;
  uStack_30 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_48 = (longlong *)0x0;
  uStack_40 = 0x100000000;
  FUN_1e5dce6f710(plVar3,&local_98);
  plVar3 = local_48;
  if (local_48 != (longlong *)0x0) {
    LOCK();
    plVar2 = local_48 + 1;
    lVar7 = *plVar2;
    *(int *)plVar2 = (int)*plVar2 + -1;
    UNLOCK();
    if ((int)lVar7 == 1) {
      (**(code **)*local_48)(local_48);
      LOCK();
      piVar5 = (int *)((longlong)plVar3 + 0xc);
      iVar4 = *piVar5;
      *piVar5 = *piVar5 + -1;
      UNLOCK();
      if (iVar4 == 1) {
        (**(code **)(*plVar3 + 8))(plVar3);
      }
    }
  }
  if (local_88 != 0) {
    if ((0xfff < (ulonglong)((local_78 - local_88 >> 3) * 8)) &&
       (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
LAB_1e5dce6e480:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + -0x68) =
       *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 8);
  FUN_1e5dce6f8f0(*(longlong *)(param_1 + 0xc0) + -0x60,*(undefined8 *)(param_1 + 0x10));
  lVar7 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 0x10);
  *(longlong *)(param_1 + 0x58) = lVar7;
  *(undefined4 *)(*(longlong *)(param_1 + 0xc0) + -0x70) = *(undefined4 *)(lVar7 + 0x10);
  *(undefined8 *)(*(longlong *)(param_1 + 0xc0) + -8) = *(undefined8 *)(param_1 + 0x28);
  FUN_1e5dce6fd20(param_1,-2 - *(int *)(*(longlong *)(param_1 + 0x58) + 0x10),param_1 + 0x80);
  return 1;
}

