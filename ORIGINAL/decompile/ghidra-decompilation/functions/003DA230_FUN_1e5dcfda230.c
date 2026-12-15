/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfda230
 * RVA: 0x3DA230
 * Ghidra symbol: FUN_1e5dcfda230
 * Signature: undefined FUN_1e5dcfda230(void)
 */

undefined8 FUN_1e5dcfda230(ulonglong *param_1,undefined8 param_2,int *param_3)

{
  int iVar1;
  ulonglong uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 uVar10;
  int iVar11;
  uint uVar12;
  ushort uVar13;
  ushort local_res8;
  int iStackX_14;
  uint local_res20;
  undefined8 local_a8;
  int local_a0;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  ulonglong local_80;
  int local_78;
  int iStack_74;
  ulonglong local_70;
  ulonglong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_a8._0_4_ = 0;
  local_a8._4_4_ = 0;
  local_res20 = 0;
  iVar9 = 0x7fffffff;
  if (((param_1 != (ulonglong *)0x0) && (param_3 != (int *)0x0)) && ((int)param_1[4] == 2)) {
    local_60 = *param_1;
    local_58 = local_60 >> 0x20;
    iVar4 = (int)param_1[2];
    local_a0 = (int)param_1[1] + iVar4 * -2 + (int)local_60;
    local_80 = (ulonglong)(uint)((iVar4 - (int)local_60) * 2);
    iVar4 = (int)(param_1[2] >> 0x20);
    iVar5 = (int)(local_60 >> 0x20);
    local_70 = (ulonglong)(uint)((int)(param_1[1] >> 0x20) + iVar4 * -2 + iVar5);
    local_68 = (ulonglong)(uint)((iVar4 - iVar5) * 2);
    local_res8 = 0;
    do {
      uVar13 = 0;
      uVar12 = (uint)local_res8 << 0xe;
      do {
        local_88 = iVar9;
        uVar3 = FUN_1e5dcf77760(uVar12,uVar12);
        iVar4 = FUN_1e5dcf77760(local_80 & 0xffffffff,uVar12);
        iVar5 = FUN_1e5dcf77760(local_a0,uVar3);
        iVar5 = iVar5 + (int)local_60 + iVar4;
        iVar4 = FUN_1e5dcf77760(local_70 & 0xffffffff,uVar3);
        iStack_74 = FUN_1e5dcf77760(local_68 & 0xffffffff,uVar12);
        iStack_74 = iStack_74 + (int)local_58 + iVar4;
        local_78 = iVar5 * 0x400;
        iVar11 = (int)param_2;
        iStackX_14 = (int)((ulonglong)param_2 >> 0x20);
        local_94 = (iStack_74 - iStackX_14) * 0x400;
        iStack_74 = iStack_74 * 0x400;
        local_98 = (iVar5 - iVar11) * 0x400;
        iVar4 = FUN_1e5dcf7ac20(&local_98);
        if (iVar4 < iVar9) {
          local_a8._0_4_ = local_78;
          local_a8._4_4_ = iStack_74;
          iVar9 = iVar4;
        }
        uVar6 = uVar12;
        if (local_88 <= iVar4) {
          uVar6 = local_res20;
        }
        iVar7 = FUN_1e5dcf77760(local_a0,uVar12 * 2);
        uVar2 = local_70;
        iVar7 = (int)local_80 + iVar7;
        iVar5 = (int)local_70;
        iVar8 = FUN_1e5dcf77760(local_70 & 0xffffffff,uVar12 * 2);
        iVar4 = (int)local_68;
        iVar8 = iVar8 + iVar4;
        local_98 = (int)((local_98 >> 0x1f & 0x3ffU) + local_98) >> 10;
        local_94 = (int)((local_94 >> 0x1f & 0x3ffU) + local_94) >> 10;
        iVar5 = local_94 * iVar5 * 2;
        iVar1 = local_98 * local_a0 * 2;
        iVar5 = FUN_1e5dcf753e0(((int)((local_94 * iVar8 >> 0x1f & 0x3fU) + local_94 * iVar8) >> 6)
                                + ((int)(local_98 * iVar7 + (local_98 * iVar7 >> 0x1f & 0x3fU)) >> 6
                                  ),((int)((iVar8 * iVar8 >> 0x1f & 0x3fU) + iVar8 * iVar8) >> 6) +
                                    ((int)(iVar7 * iVar7 + (iVar7 * iVar7 >> 0x1f & 0x3fU)) >> 6) +
                                    ((int)(iVar5 + (iVar5 >> 0x1f & 0x3fU)) >> 6) +
                                    ((int)(iVar1 + (iVar1 >> 0x1f & 0x3fU)) >> 6));
        uVar12 = uVar12 - iVar5;
        local_res20 = uVar6;
      } while ((uVar12 < 0x10001) && (uVar13 = uVar13 + 1, uVar13 < 4));
      local_res8 = local_res8 + 1;
    } while (local_res8 < 5);
    iVar5 = FUN_1e5dcf77760(local_a0,uVar6);
    local_90 = (int)local_80 + iVar5 * 2;
    iVar5 = FUN_1e5dcf77760(uVar2 & 0xffffffff,uVar6);
    local_8c = iVar4 + iVar5 * 2;
    iVar4 = FUN_1e5dcf77760((int)local_a8 + iVar11 * -0x400);
    iVar5 = FUN_1e5dcf77760(local_a8._4_4_ + iStackX_14 * -0x400,local_90);
    uVar10 = 0xff;
    if (iVar4 - iVar5 < 0) {
      uVar10 = 1;
    }
    *param_3 = iVar9;
    *(undefined1 *)(param_3 + 2) = uVar10;
    if ((uVar6 & 0xfffeffff) == 0) {
      local_a8 = CONCAT44(local_a8._4_4_ + iStackX_14 * -0x400,(int)local_a8 + iVar11 * -0x400);
      FUN_1e5dcf7ad20(&local_90);
      FUN_1e5dcf7ad20(&local_a8);
      iVar9 = FUN_1e5dcf77760(local_8c,local_a8 & 0xffffffff);
      iVar4 = FUN_1e5dcf77760(local_90,local_a8._4_4_);
      param_3[1] = iVar4 - iVar9;
    }
    else {
      param_3[1] = 0x10000;
    }
    return 0;
  }
  return 6;
}

