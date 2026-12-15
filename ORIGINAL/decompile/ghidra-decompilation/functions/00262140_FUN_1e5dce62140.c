/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce62140
 * RVA: 0x262140
 * Ghidra symbol: FUN_1e5dce62140
 * Signature: undefined FUN_1e5dce62140(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dce6246d) */
/* WARNING: Removing unreachable block (ram,0x01e5dce623e1) */
/* WARNING: Removing unreachable block (ram,0x01e5dce62482) */
/* WARNING: Removing unreachable block (ram,0x01e5dce626f0) */
/* WARNING: Removing unreachable block (ram,0x01e5dce6249b) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce62140(ulonglong param_1)

{
  size_t sVar1;
  int iVar2;
  uint uVar3;
  longlong ****pppplVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined4 uVar11;
  ulonglong local_res8 [2];
  undefined8 ***local_158;
  longlong **pplStack_150;
  size_t local_148;
  ulonglong local_140;
  longlong ***local_138 [2];
  size_t local_128;
  ulonglong local_120;
  longlong local_118 [6];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  ulonglong local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 local_68;
  undefined7 uStack_67;
  undefined8 local_58;
  ulonglong uStack_50;
  
  uVar8 = 0;
  if (DAT_1e5dd769ed4._5_1_ == '\0') {
    local_res8[0] = param_1;
    FUN_1e5dce5a290();
    local_res8[0] = (ulonglong)(uint)((int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555);
    local_res8[1] = 0;
    FUN_1e5dce57250(0xaaaaaaaaaaaaaaab,local_138);
    if (local_128 == 0) {
      pppplVar4 = local_138;
      if (0xf < local_120) {
        pppplVar4 = (longlong ****)local_138[0];
      }
      local_148 = 0;
      local_140 = 0xf;
      local_158 = *pppplVar4;
      pplStack_150 = (longlong **)pppplVar4[1];
    }
    else {
      FUN_1e5dce45d80(&local_88,local_138);
      FUN_1e5dce46e50(&local_68,&local_88);
      FUN_1e5dce485b0(&local_158,&local_68);
      if (0xf < uStack_50) {
        if ((0xfff < uStack_50 + 1) &&
           (0x1f < (CONCAT71(uStack_67,local_68) - *(longlong *)(CONCAT71(uStack_67,local_68) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_58 = 0;
      uStack_50 = 0xf;
      local_68 = 0;
      if (0xf < CONCAT44(uStack_6c,uStack_70)) {
        if ((0xfff < CONCAT44(uStack_6c,uStack_70) + 1) &&
           (0x1f < (CONCAT44(uStack_84,local_88) - *(longlong *)(CONCAT44(uStack_84,local_88) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    pppplVar4 = local_138;
    if (0xf < local_120) {
      pppplVar4 = (longlong ****)local_138[0];
    }
    ppppuVar6 = &local_158;
    if (0xf < local_140) {
      ppppuVar6 = (undefined8 ****)local_158;
    }
    if ((local_148 != local_128) ||
       ((local_148 != 0 && (iVar2 = memcmp(ppppuVar6,pppplVar4,local_148), iVar2 != 0)))) {
      uVar10 = DAT_1e5dd769eb0;
      iVar2 = (int)DAT_1e5dd769eb0;
      local_118[1] = 0;
      local_118[2] = 0;
      local_118[3] = 0xf;
      local_118[0] = 0;
      local_118[4] = 0;
      local_118[5] = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0xf;
      local_e8 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_a0 = 0;
      uStack_98 = 0;
      uStack_90 = 0;
      local_b8 = DAT_1e5dd769ea0;
      uStack_b4 = DAT_1e5dd769ea4;
      uStack_b0 = DAT_1e5dd769ea8;
      uStack_ac = DAT_1e5dd769eac;
      local_a8 = DAT_1e5dd769eb0;
      uVar11 = FUN_1e5dce61860();
      FUN_1e5dce57250(uVar11,&local_88,&DAT_1e5dd769ea0);
      local_e8 = CONCAT44(uStack_84,local_88);
      uStack_d0 = CONCAT44(uStack_6c,uStack_70);
      local_c8 = _DAT_1e5dd769ea0;
      uStack_c0 = _DAT_1e5dd769ea8;
      FUN_1e5dce60670();
      sVar1 = local_148;
      ppppuVar6 = &local_158;
      if (0xf < local_140) {
        ppppuVar6 = (undefined8 ****)local_158;
      }
      if (local_148 < 0x10) {
        local_118[2] = local_148;
        uVar11 = FUN_1e5dd16b4d0(local_118,ppppuVar6,local_148);
        *(undefined1 *)(sVar1 + (longlong)local_118) = 0;
      }
      else {
        if (0x7fffffffffffffff < local_148) {
                    /* WARNING: Subroutine does not return */
          FUN_1e5dcc05ce0();
        }
        uVar7 = local_148 | 0xf;
        uVar9 = 0x7fffffffffffffff;
        if ((uVar7 < 0x8000000000000000) && (uVar9 = uVar7, uVar7 < 0x16)) {
          uVar9 = 0x16;
        }
        lVar5 = FUN_1e5dcc108e0(uVar9 + 1);
        local_118[2] = sVar1;
        local_118[3] = uVar9;
        uVar11 = FUN_1e5dd16b4d0(lVar5,ppppuVar6,sVar1);
        *(undefined1 *)(lVar5 + sVar1) = 0;
        local_118[0] = lVar5;
      }
      uVar11 = FUN_1e5dce576d0(uVar11,local_res8,&DAT_1e5dd769eb0);
      local_118[4] = local_res8[0];
      ppppuVar6 = &local_158;
      if (0xf < local_140) {
        ppppuVar6 = (undefined8 ****)local_158;
      }
      uVar11 = FUN_1e5dce603c0(uVar11,ppppuVar6);
      FUN_1e5dce576d0(uVar11,local_res8);
      local_118[5] = local_res8[0];
      uVar3 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555 - 1;
      if (0 < (int)uVar3) {
        uVar8 = (ulonglong)uVar3;
      }
      uVar10 = uVar10 & 0xffffffff;
      if ((int)uVar8 < iVar2) {
        uVar10 = uVar8;
      }
      uVar3 = FUN_1e5dce58990(uVar8,uVar10);
      if ((int)uVar3 < (int)DAT_1e5dd769eb0._4_4_) {
        DAT_1e5dd769eb0._4_4_ = uVar3;
      }
      _DAT_1e5dd769ea8 = (ulonglong)DAT_1e5dd769eb0._4_4_ << 0x20 | uVar10;
      DAT_1e5dd769ea0 = (undefined4)uVar10;
      uVar11 = DAT_1e5dd769ea0;
      local_a0 = CONCAT44(DAT_1e5dd769eb0._4_4_,DAT_1e5dd769ea0);
      uStack_98 = CONCAT44(DAT_1e5dd769eb0._4_4_,DAT_1e5dd769ea0);
      _DAT_1e5dd769ea0 = _DAT_1e5dd769ea8;
      DAT_1e5dd769eb0 = _DAT_1e5dd769ea8;
      uStack_90 = _DAT_1e5dd769ea8;
      FUN_1e5dce57cb0(uVar11,local_118);
      FUN_1e5dce639a0();
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
        goto LAB_1e5dce62705;
        thunk_FUN_1e5dcd2e250();
      }
      if (0xf < (ulonglong)local_118[3]) {
        if ((0xfff < local_118[3] + 1U) &&
           (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U)) {
LAB_1e5dce62705:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    if (0xf < local_140) {
      if ((0xfff < local_140 + 1) &&
         (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_148 = 0;
    local_140 = 0xf;
    local_158 = (undefined8 ***)((ulonglong)local_158 & 0xffffffffffffff00);
    if (0xf < local_120) {
      if ((0xfff < local_120 + 1) &&
         (0x1f < (ulonglong)((longlong)local_138[0] + (-8 - (longlong)local_138[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

