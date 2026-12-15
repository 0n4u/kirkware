/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a4d0
 * RVA: 0x50A4D0
 * Ghidra symbol: FUN_1e5dd10a4d0
 * Signature: undefined FUN_1e5dd10a4d0(void)
 */

undefined4 FUN_1e5dd10a4d0(longlong *param_1,longlong *param_2,longlong *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  ushort uVar5;
  undefined4 uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  bool bVar9;
  longlong local_48;
  undefined4 local_40;
  longlong local_38;
  undefined4 local_30;
  
  lVar2 = 0;
  uVar6 = 0;
  uVar5 = 0;
  local_30 = 1;
  local_38 = 0;
  local_40 = 1;
  local_48 = 0;
  lVar3 = lVar2;
  if (param_1 == param_2) {
    if ((&local_38 != param_2) && (lVar3 = 0, *(ushort *)((longlong)param_2 + 10) != 0)) {
      lVar3 = (ulonglong)*(ushort *)((longlong)param_2 + 10) - 1;
      if (lVar3 != 0) {
        plVar4 = (longlong *)(*param_2 + lVar3 * 8);
        do {
          if (*plVar4 != 0) break;
          plVar4 = plVar4 + -1;
          lVar3 = lVar3 + -1;
        } while (lVar3 != 0);
      }
      uVar8 = lVar3 + 1;
      local_30 = (uint)*(ushort *)(param_2 + 1);
      if (uVar8 == 0) {
        FUN_1e5dd16b110(0,0,0);
      }
      else {
        if (10000 < uVar8) {
          uVar6 = 0xfffffff0;
          goto LAB_1e5dd10a84b;
        }
        lVar2 = _calloc_base(uVar8,8);
        if (lVar2 == 0) {
          uVar6 = 0xfffffff0;
          lVar2 = 0;
          goto LAB_1e5dd10a84b;
        }
        local_30 = CONCAT22((short)uVar8,(undefined2)local_30);
        local_38 = lVar2;
      }
      FUN_1e5dd16b4d0(lVar2,*param_2,uVar8 * 8);
      lVar3 = lVar2;
    }
    param_2 = &local_38;
  }
  if (param_1 == param_3) {
    if ((&local_48 != param_3) && (*(ushort *)((longlong)param_3 + 10) != 0)) {
      lVar2 = (ulonglong)*(ushort *)((longlong)param_3 + 10) - 1;
      if (lVar2 != 0) {
        plVar4 = (longlong *)(*param_3 + lVar2 * 8);
        do {
          if (*plVar4 != 0) break;
          plVar4 = plVar4 + -1;
          lVar2 = lVar2 + -1;
        } while (lVar2 != 0);
      }
      uVar8 = lVar2 + 1;
      local_40 = CONCAT22(local_40._2_2_,(short)param_3[1]);
      if (uVar8 == 0) {
        FUN_1e5dd16b110(0,0,0);
      }
      else {
        lVar2 = lVar3;
        if (10000 < uVar8) {
          uVar6 = 0xfffffff0;
          goto LAB_1e5dd10a84b;
        }
        lVar3 = _calloc_base(uVar8,8);
        if (lVar3 == 0) {
          uVar6 = 0xfffffff0;
          uVar5 = 0;
          goto LAB_1e5dd10a84b;
        }
        local_40 = CONCAT22((short)uVar8,(undefined2)local_40);
        local_48 = lVar3;
      }
      FUN_1e5dd16b4d0(local_48,*param_3,uVar8 * 8);
    }
    param_3 = &local_48;
  }
  uVar8 = (ulonglong)*(ushort *)((longlong)param_2 + 10);
  if (uVar8 != 0) {
    plVar4 = (longlong *)(*param_2 + (uVar8 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  uVar7 = (ulonglong)*(ushort *)((longlong)param_3 + 10);
  bVar9 = uVar7 == 0;
  if (!bVar9) {
    plVar4 = (longlong *)(*param_3 + (uVar7 - 1) * 8);
    do {
      if (*plVar4 != 0) break;
      plVar4 = plVar4 + -1;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
    bVar9 = uVar7 == 0;
  }
  uVar1 = uVar7 + uVar8;
  if (uVar1 < 0x2711) {
    uVar5 = *(ushort *)((longlong)param_1 + 10);
    if (uVar5 < uVar1) {
      lVar2 = _calloc_base(uVar1,8);
      if (lVar2 == 0) {
        uVar6 = 0xfffffff0;
        goto LAB_1e5dd10a840;
      }
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar2,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *param_1 = lVar2;
      uVar5 = (ushort)uVar1;
      *(ushort *)((longlong)param_1 + 10) = uVar5;
    }
    if (uVar5 == 0) {
      lVar2 = _calloc_base(1,8);
      if (lVar2 == 0) {
        uVar6 = 0xfffffff0;
        goto LAB_1e5dd10a840;
      }
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar2,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      uVar5 = 1;
      *param_1 = lVar2;
      *(undefined2 *)((longlong)param_1 + 10) = 1;
    }
    FUN_1e5dd16b110(*param_1,0,(ulonglong)uVar5 << 3);
    *(undefined8 *)*param_1 = 0;
    *(undefined2 *)(param_1 + 1) = 1;
    FUN_1e5dd129e30(*param_1,*param_2,uVar8,*param_3,uVar7);
    if (bVar9 || uVar8 == 0) {
      *(undefined2 *)(param_1 + 1) = 1;
    }
    else {
      *(short *)(param_1 + 1) = (short)param_2[1] * (short)param_3[1];
    }
  }
  else {
    uVar6 = 0xfffffff0;
  }
LAB_1e5dd10a840:
  lVar2 = local_38;
  uVar5 = local_40._2_2_;
LAB_1e5dd10a84b:
  if (local_48 != 0) {
    FUN_1e5dd1016d0(local_48,(ulonglong)uVar5 << 3);
  }
  if (lVar2 != 0) {
    FUN_1e5dd1016d0(lVar2,(ulonglong)local_30._2_2_ << 3);
  }
  return uVar6;
}

