/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12b960
 * RVA: 0x52B960
 * Ghidra symbol: FUN_1e5dd12b960
 * Signature: undefined FUN_1e5dd12b960(void)
 */

undefined8
FUN_1e5dd12b960(longlong *param_1,longlong param_2,ulonglong param_3,longlong param_4,
               ulonglong *param_5)

{
  uint *puVar1;
  longlong *plVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  int iVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  ulonglong uVar11;
  ulonglong local_38;
  
  if (*param_1 == 0) {
    return 0xffff9f00;
  }
  *param_5 = 0;
  puVar1 = (uint *)(*param_1 + 8);
  uVar5 = 0;
  if (*param_1 != 0) {
    uVar5 = *puVar1 & 0x1f;
  }
  uVar11 = CONCAT44(0,uVar5);
  if (uVar5 == 0) {
    return 0xffff9c80;
  }
  uVar5 = *puVar1;
  uVar10 = uVar5 & 0xf000;
  if (uVar10 == 0x1000) {
    if (param_3 != uVar11) {
      return 0xffff9d80;
    }
    *param_5 = param_3;
    uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                         [*(uint *)(*param_1 + 8) >> 0x1a & 0x1f] + 8))
                      (param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),param_2);
    if ((int)uVar7 == 0) {
      return 0;
    }
    return uVar7;
  }
  if (uVar10 == 0x6000) {
    uVar7 = FUN_1e5dd12ce40(param_1[10],param_2,param_3,param_4,param_3,param_5);
    return uVar7;
  }
  if (uVar10 == 0x9000) {
    uVar7 = FUN_1e5dd12dc80(param_1[10],param_2,param_3,param_4,param_3,param_5);
    return uVar7;
  }
  if ((char)(uVar5 >> 0x10) == 'M') {
    *param_5 = param_3;
    uVar7 = FUN_1e5dd12e3a0(param_1[10],param_3,param_2);
    return uVar7;
  }
  if (param_2 == param_4) {
    if (param_1[6] != 0) {
      return 0xffff9f00;
    }
    if (param_3 % uVar11 != 0) {
      return 0xffff9f00;
    }
  }
  plVar2 = param_1 + 6;
  if (uVar10 != 0x2000) {
    if ((uVar5 & 0xf000) == 0x3000) {
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar5 >> 0x1a & 0x1f] +
                          0x18))(param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),param_3,
                                 param_1 + 6,param_1 + 7,param_2,param_4);
      iVar6 = (int)uVar7;
    }
    else if ((uVar5 & 0xf000) == 0x4000) {
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar5 >> 0x1a & 0x1f] +
                          0x20))(param_1[10],param_3,param_1 + 6,param_1 + 7,param_2,param_4);
      iVar6 = (int)uVar7;
    }
    else if ((uVar5 & 0xf000) == 0x5000) {
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar5 >> 0x1a & 0x1f] +
                          0x28))(param_1[10],param_3,param_1 + 6,param_1 + 7,param_1 + 4,param_2,
                                 param_4);
      iVar6 = (int)uVar7;
    }
    else if ((uVar5 & 0xf000) == 0xa000) {
      if (*plVar2 != 0) {
        return 0xffff9f80;
      }
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar5 >> 0x1a & 0x1f] +
                          0x30))(param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),param_3,
                                 param_1 + 7,param_2,param_4);
      iVar6 = (int)uVar7;
    }
    else {
      if ((uVar5 & 0xf000) != 0x7000) {
        return 0xffff9f80;
      }
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)[uVar5 >> 0x1a & 0x1f] +
                          0x38))(param_1[10],param_3,param_2);
      iVar6 = (int)uVar7;
    }
    if (iVar6 != 0) {
      return uVar7;
    }
    *param_5 = param_3;
    return 0;
  }
  if (*(int *)((longlong)param_1 + 0xc) == 0) {
    lVar9 = param_1[6];
    if (param_1[2] != 0) {
      if (uVar11 - lVar9 < param_3) goto LAB_1e5dd12bae6;
      goto LAB_1e5dd12bc2f;
    }
    if (param_3 < uVar11 - lVar9) goto LAB_1e5dd12bc2f;
  }
  if ((*(int *)((longlong)param_1 + 0xc) != 1) || (lVar9 = param_1[6], uVar11 - lVar9 <= param_3)) {
LAB_1e5dd12bae6:
    lVar9 = param_1[6];
    if (lVar9 != 0) {
      lVar8 = uVar11 - lVar9;
      FUN_1e5dd16b4d0(lVar9 + 0x20 + (longlong)param_1,param_2,lVar8);
      uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                           [*(uint *)(*param_1 + 8) >> 0x1a & 0x1f] + 0x10))
                        (param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),uVar11,param_1 + 7,
                         param_1 + 4,param_4);
      if ((int)uVar7 != 0) {
        return uVar7;
      }
      *param_5 = *param_5 + uVar11;
      param_4 = param_4 + uVar11;
      param_2 = param_2 + lVar8;
      param_3 = param_3 - lVar8;
      param_1[6] = 0;
    }
    if (param_3 == 0) {
      return 0;
    }
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar11;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = param_3;
    local_38 = SUB168(auVar4 % auVar3,0);
    if (((local_38 == 0) && (*(int *)((longlong)param_1 + 0xc) == SUB164(auVar4 % auVar3,0))) &&
       (param_1[2] != 0)) {
      local_38 = uVar11;
    }
    FUN_1e5dd16b4d0(param_1 + 4,(param_2 - local_38) + param_3,local_38);
    param_1[6] = param_1[6] + local_38;
    lVar9 = param_3 - local_38;
    if (lVar9 == 0) {
      return 0;
    }
    uVar7 = (**(code **)((&switchD_1e5dd12b89a::switchdataD_1e5dd2f9ca0)
                         [*(uint *)(*param_1 + 8) >> 0x1a & 0x1f] + 0x10))
                      (param_1[10],*(undefined4 *)((longlong)param_1 + 0xc),lVar9,param_1 + 7,
                       param_2,param_4);
    if ((int)uVar7 == 0) {
      *param_5 = *param_5 + lVar9;
      return 0;
    }
    return uVar7;
  }
LAB_1e5dd12bc2f:
  FUN_1e5dd16b4d0(lVar9 + 0x20 + (longlong)param_1,param_2,param_3);
  *plVar2 = *plVar2 + param_3;
  return 0;
}

