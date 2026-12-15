/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfda590
 * RVA: 0x3DA590
 * Ghidra symbol: FUN_1e5dcfda590
 * Signature: undefined FUN_1e5dcfda590(void)
 */

undefined8 FUN_1e5dcfda590(ulonglong *param_1,undefined8 param_2,int *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  ushort uVar11;
  int iVar12;
  ushort local_res8;
  int iStackX_14;
  int local_a8;
  int iStack_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  int local_70;
  int local_6c;
  int local_68;
  int iStack_64;
  ulonglong local_60;
  ulonglong local_58;
  
  local_8c = 0x7fffffff;
  local_a8 = 0;
  iStack_a4 = 0;
  local_74 = 0;
  local_78 = 0;
  if (((param_1 != (ulonglong *)0x0) && (param_3 != (int *)0x0)) && ((int)param_1[4] == 3)) {
    iVar6 = (int)param_1[2];
    iVar4 = (int)param_1[3];
    local_60 = *param_1;
    local_58 = local_60 >> 0x20;
    iVar2 = (int)local_60;
    iVar12 = ((iVar6 - iVar4) * 3 - iVar2) + (int)param_1[1];
    iVar7 = (int)(param_1[2] >> 0x20);
    iVar5 = (int)(param_1[3] >> 0x20);
    uVar11 = 0;
    iVar10 = (int)(local_60 >> 0x20);
    local_9c = ((iVar7 - iVar5) * 3 + (int)(param_1[1] >> 0x20)) - iVar10;
    local_70 = iVar4 + iVar6 * -2 + iVar2;
    local_6c = iVar5 + iVar7 * -2 + iVar10;
    local_98 = (iVar6 - iVar2) * 3;
    local_a0 = local_70 * 3;
    local_90 = (iVar7 - iVar10) * 3;
    local_94 = local_6c * 3;
    local_6c = local_6c * 6;
    local_70 = local_70 * 6;
    uVar9 = 0;
    local_res8 = 0;
    while( true ) {
      do {
        iVar4 = local_a0;
        iVar2 = FUN_1e5dcf77760(uVar9,uVar9);
        uVar3 = FUN_1e5dcf77760(iVar2,uVar9);
        iVar4 = FUN_1e5dcf77760(iVar4,iVar2);
        iVar5 = FUN_1e5dcf77760(local_98,uVar9);
        iVar6 = FUN_1e5dcf77760(iVar12,uVar3);
        iVar4 = iVar6 + (int)local_60 + iVar4 + iVar5;
        iVar5 = FUN_1e5dcf77760(local_90,uVar9);
        iVar6 = FUN_1e5dcf77760(local_94,iVar2);
        iVar7 = FUN_1e5dcf77760(local_9c,uVar3);
        iStack_64 = iVar7 + (int)local_58 + iVar5 + iVar6;
        local_68 = iVar4 * 0x400;
        iVar5 = (int)param_2;
        iStackX_14 = (int)((ulonglong)param_2 >> 0x20);
        local_84 = (iStack_64 - iStackX_14) * 0x400;
        iStack_64 = iStack_64 * 0x400;
        local_88 = (iVar4 - iVar5) * 0x400;
        iVar4 = FUN_1e5dcf7ac20(&local_88);
        if (iVar4 < local_8c) {
          local_a8 = local_68;
          iStack_a4 = iStack_64;
          local_8c = iVar4;
          local_78 = iVar2;
          local_74 = uVar9;
        }
        iVar4 = FUN_1e5dcf77760(iVar12,iVar2 * 3);
        iVar6 = FUN_1e5dcf77760(local_a0,uVar9 * 2);
        iVar4 = iVar4 + iVar6 + local_98;
        iVar2 = FUN_1e5dcf77760(local_9c,iVar2 * 3);
        iVar6 = FUN_1e5dcf77760(local_94,uVar9 * 2);
        iVar2 = iVar6 + local_90 + iVar2;
        iVar7 = FUN_1e5dcf77760(iVar12,uVar9 * 6);
        iVar7 = local_70 + iVar7;
        iVar6 = FUN_1e5dcf77760(local_9c,uVar9 * 6);
        local_88 = (int)((local_88 >> 0x1f & 0x3ffU) + local_88) >> 10;
        iVar7 = local_88 * iVar7;
        local_84 = (int)((local_84 >> 0x1f & 0x3ffU) + local_84) >> 10;
        iVar6 = local_84 * (local_6c + iVar6);
        iVar4 = FUN_1e5dcf753e0(((int)((local_88 * iVar4 >> 0x1f & 0x3fU) + local_88 * iVar4) >> 6)
                                + ((int)(local_84 * iVar2 + (local_84 * iVar2 >> 0x1f & 0x3fU)) >> 6
                                  ),((int)((iVar7 >> 0x1f & 0x3fU) + iVar7) >> 6) +
                                    ((int)(iVar6 + (iVar6 >> 0x1f & 0x3fU)) >> 6) +
                                    ((int)(iVar2 * iVar2 + (iVar2 * iVar2 >> 0x1f & 0x3fU)) >> 6) +
                                    ((int)(iVar4 * iVar4 + (iVar4 * iVar4 >> 0x1f & 0x3fU)) >> 6));
        uVar1 = local_74;
        uVar9 = uVar9 - iVar4;
      } while ((uVar9 < 0x10001) && (uVar11 = uVar11 + 1, uVar11 < 4));
      local_res8 = local_res8 + 1;
      if (4 < local_res8) break;
      uVar11 = 0;
      uVar9 = (uint)local_res8 << 0xe;
    }
    iVar4 = local_78 * 3;
    iVar2 = local_74 * 2;
    iVar6 = FUN_1e5dcf77760(local_a0,iVar2);
    iVar7 = FUN_1e5dcf77760(iVar12,iVar4);
    local_80 = iVar7 + local_98 + iVar6;
    iVar2 = FUN_1e5dcf77760(local_94,iVar2);
    iVar4 = FUN_1e5dcf77760(local_9c,iVar4);
    local_7c = iVar4 + local_90 + iVar2;
    iVar4 = FUN_1e5dcf77760(iStack_a4 + iStackX_14 * -0x400,local_80);
    iVar2 = FUN_1e5dcf77760(local_a8 + iVar5 * -0x400,local_7c);
    uVar8 = 0xff;
    if (iVar2 - iVar4 < 0) {
      uVar8 = 1;
    }
    *param_3 = local_8c;
    *(undefined1 *)(param_3 + 2) = uVar8;
    if ((uVar1 & 0xfffeffff) == 0) {
      local_a8 = local_a8 + iVar5 * -0x400;
      iStack_a4 = iStack_a4 + iStackX_14 * -0x400;
      FUN_1e5dcf7ad20(&local_80);
      FUN_1e5dcf7ad20(&local_a8);
      iVar4 = FUN_1e5dcf77760(local_80,iStack_a4);
      iVar2 = FUN_1e5dcf77760(local_7c,local_a8);
      param_3[1] = iVar4 - iVar2;
    }
    else {
      param_3[1] = 0x10000;
    }
    return 0;
  }
  return 6;
}

