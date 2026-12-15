/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce60dd0
 * RVA: 0x260DD0
 * Ghidra symbol: FUN_1e5dce60dd0
 * Signature: undefined FUN_1e5dce60dd0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce611b7) */
/* WARNING: Removing unreachable block (ram,0x01e5dce611ca) */
/* WARNING: Removing unreachable block (ram,0x01e5dce611df) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce60dd0(ulonglong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 extraout_XMM0_Qa;
  undefined8 local_res8;
  longlong local_a8;
  longlong lStack_a0;
  undefined1 local_98 [16];
  ulonglong local_88;
  undefined8 uStack_80;
  undefined1 local_78 [16];
  ulonglong local_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong uStack_50;
  longlong local_48;
  longlong lStack_40;
  undefined8 local_38;
  ulonglong uStack_30;
  
  lVar7 = DAT_1e5dd769e90;
  lVar10 = DAT_1e5dd769e88;
  if (DAT_1e5dd769e88 == DAT_1e5dd769e90) {
    return;
  }
  lStack_a0 = 0;
  uVar9 = 0xf;
  local_98 = ZEXT816(0xf) << 0x40;
  local_a8 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_60 = 0;
  uStack_58 = 0;
  uStack_50 = 0;
  local_78._8_8_ = _DAT_1e5dd769ea8;
  local_78._0_8_ = _DAT_1e5dd769ea0;
  iVar6 = (int)_DAT_1e5dd769ea0;
  iVar3 = (int)(_DAT_1e5dd769ea0 >> 0x20);
  local_68 = DAT_1e5dd769eb0;
  iVar5 = (int)_DAT_1e5dd769ea8;
  bVar12 = SBORROW4(iVar5,iVar6);
  iVar8 = iVar5 - iVar6;
  bVar11 = false;
  if (iVar5 == iVar6) {
    iVar5 = (int)(_DAT_1e5dd769ea8 >> 0x20);
    bVar12 = SBORROW4(iVar5,iVar3);
    iVar8 = iVar5 - iVar3;
    bVar11 = iVar5 == iVar3;
  }
  local_res8 = param_1;
  if (bVar11 || bVar12 != iVar8 < 0) {
    FUN_1e5dce576d0(iVar5,&local_res8);
    uVar2 = local_res8;
    iVar8 = local_res8._4_4_;
    iVar6 = (int)local_res8;
    if (((int)DAT_1e5dd769eb0 != iVar6) || (DAT_1e5dd769eb0._4_4_ != local_res8._4_4_)) {
      DAT_1e5dd769eb0 = local_res8;
      DAT_1e5dd769ee8 = 1;
      FUN_1e5dce639a0();
      lVar7 = DAT_1e5dd769e90;
      lVar10 = DAT_1e5dd769e88;
    }
    plVar1 = (longlong *)(lVar10 + (longlong)iVar6 * 0x18);
    iVar3 = FUN_1e5dce58990((longlong)iVar6 * 3,uVar2 & 0xffffffff);
    if (iVar8 == iVar3) {
      if (iVar6 == (int)(lVar7 - lVar10 >> 3) * -0x55555555 + -1) goto LAB_1e5dce61179;
      local_98._0_8_ = 1;
      local_a8 = CONCAT62(local_a8._2_6_,10);
      uVar13 = FUN_1e5dce576d0(0xaaaaaaaaaaaaaaab,&local_res8,&DAT_1e5dd769eb0);
      uStack_80 = local_res8;
      local_88 = local_res8;
      FUN_1e5dce577e0(uVar13,&uStack_80);
      uVar13 = FUN_1e5dce66350(plVar1,plVar1[1],
                               *(undefined8 *)(DAT_1e5dd769e88 + (longlong)(iVar6 + 1) * 0x18));
      FUN_1e5dce58e90(uVar13,iVar6 + 1);
    }
    else {
      iVar8 = FUN_1e5dce58740(0xaaaaaaaaaaaaaaab,&local_res8);
      FUN_1e5dce576d0(extraout_XMM0_Qa,&local_res8,&DAT_1e5dd769eb0);
      local_88 = local_res8;
      iVar3 = (int)(local_res8 >> 0x20) + 1;
      uStack_80 = CONCAT44(iVar3,(int)local_res8);
      plVar4 = (longlong *)FUN_1e5dce57250(iVar3,&local_48);
      if (&local_a8 != plVar4) {
        local_a8 = *plVar4;
        lStack_a0 = plVar4[1];
        local_98 = *(undefined1 (*) [16])(plVar4 + 2);
        plVar4[2] = 0;
        plVar4[3] = 0xf;
        *(undefined1 *)plVar4 = 0;
      }
      if (0xf < uStack_30) {
        if ((0xfff < uStack_30 + 1) && (0x1f < (local_48 - *(longlong *)(local_48 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      iVar3 = FUN_1e5dce57790(*(undefined1 *)((longlong)iVar8 * 0xc + *plVar1));
      while (0 < iVar3) {
        iVar3 = iVar3 + -1;
        if ((int)(plVar1[1] - *plVar1 >> 2) * -0x55555555 <= iVar8) break;
        lVar7 = (longlong)iVar8 * 0xc + *plVar1;
        lVar10 = lVar7 + 0xc;
        FUN_1e5dd16b4d0(lVar7,lVar10,plVar1[1] - lVar10);
        plVar1[1] = plVar1[1] + -0xc;
      }
    }
    DAT_1e5dd769edd = 1;
    iVar8 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if (iVar6 + 1 < iVar8) {
      iVar8 = iVar6 + 1;
    }
    iVar3 = DAT_1e5dd769eec;
    if (iVar6 < DAT_1e5dd769eec) {
      iVar3 = iVar6;
    }
    iVar6 = DAT_1e5dd769ef0;
    if (DAT_1e5dd769ef0 < iVar8) {
      iVar6 = iVar8;
    }
    DAT_1e5dd769eec = 0;
    if (0 < iVar3) {
      DAT_1e5dd769eec = iVar3;
    }
    DAT_1e5dd769ef0 = DAT_1e5dd769eec;
    if (DAT_1e5dd769eec < iVar6) {
      DAT_1e5dd769ef0 = iVar6;
    }
    DAT_1e5dd76a1c8 = 1;
  }
  else {
    FUN_1e5dce57250(iVar5,&local_48);
    local_a8 = local_48;
    lStack_a0 = lStack_40;
    local_98._8_8_ = uStack_30;
    local_98._0_8_ = local_38;
    local_88 = _DAT_1e5dd769ea0;
    uStack_80 = _DAT_1e5dd769ea8;
    FUN_1e5dce60670();
  }
  local_60 = _DAT_1e5dd769ea0;
  uStack_58 = _DAT_1e5dd769ea8;
  uStack_50 = DAT_1e5dd769eb0;
  FUN_1e5dce57cb0();
  uVar9 = local_98._8_8_;
LAB_1e5dce61179:
  if (0xf < uVar9) {
    if ((0xfff < uVar9 + 1) && (0x1f < (local_a8 - *(longlong *)(local_a8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

