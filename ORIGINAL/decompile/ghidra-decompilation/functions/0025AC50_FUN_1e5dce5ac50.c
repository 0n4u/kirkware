/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce5ac50
 * RVA: 0x25AC50
 * Ghidra symbol: FUN_1e5dce5ac50
 * Signature: undefined FUN_1e5dce5ac50(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dce5ac50(undefined8 param_1,longlong *param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar6;
  undefined8 local_res8;
  longlong local_b8 [11];
  undefined8 local_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  longlong local_28 [3];
  ulonglong local_10;
  
  if ((param_2[2] != 0) && (DAT_1e5dd769ed4._5_1_ == '\0')) {
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0xf;
    local_b8[0] = 0;
    local_b8[4] = 0;
    local_b8[5] = 0;
    local_b8[7] = 0;
    local_b8[8] = 0;
    local_b8[9] = 0xf;
    local_b8[6] = 0;
    local_40 = 0;
    uStack_38 = 0;
    uStack_30 = 0;
    local_58 = DAT_1e5dd769ea0;
    uStack_54 = DAT_1e5dd769ea4;
    uStack_50 = DAT_1e5dd769ea8;
    uStack_4c = DAT_1e5dd769eac;
    local_48 = DAT_1e5dd769eb0;
    local_b8[10] = CONCAT44(uRam000001e5dd769f64,DAT_1e5dd769f60);
    local_60 = DAT_1e5dd769f68;
    local_res8 = param_1;
    plVar4 = (longlong *)FUN_1e5dce57250(DAT_1e5dd769ea0,local_28);
    uVar6 = extraout_XMM0_Da;
    if (local_b8 + 6 != plVar4) {
      uVar6 = (undefined4)*plVar4;
      local_b8[6] = *plVar4;
      local_b8[7] = plVar4[1];
      local_b8[8] = plVar4[2];
      local_b8[9] = plVar4[3];
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
    }
    if (0xf < local_10) {
      if (0xfff < local_10 + 1) {
        if (0x1f < (local_28[0] - *(longlong *)(local_28[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar6 = thunk_FUN_1e5dcd2e250();
    }
    uVar6 = FUN_1e5dce578a0(uVar6,&DAT_1e5dd769f60,&DAT_1e5dd769f68);
    local_res8 = CONCAT44(uRam000001e5dd769f64,DAT_1e5dd769f60);
    plVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      plVar4 = (longlong *)*param_2;
    }
    local_b8[4] = local_res8;
    FUN_1e5dce57a30(uVar6,&local_res8,plVar4);
    if (local_b8 != param_2) {
      plVar4 = param_2 + 2;
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (longlong *)*param_2;
      }
      FUN_1e5dcc2a700(local_b8,param_2,*plVar4);
    }
    local_b8[5] = local_res8;
    DAT_1e5dd769eb0 = local_res8;
    _DAT_1e5dd769ea0 = local_res8;
    uVar3 = _DAT_1e5dd769ea0;
    _DAT_1e5dd769ea8 = local_res8;
    _DAT_1e5dd76a228 = local_res8;
    _DAT_1e5dd76a230 = local_res8;
    DAT_1e5dd769ea0 = (undefined4)local_res8;
    uVar6 = DAT_1e5dd769ea0;
    local_40 = local_res8;
    uStack_38 = local_res8;
    uStack_30 = local_res8;
    _DAT_1e5dd769ea0 = uVar3;
    FUN_1e5dce57cb0(uVar6,local_b8);
    DAT_1e5dd769edd = 1;
    iVar5 = (int)(DAT_1e5dd769e90 - DAT_1e5dd769e88 >> 3) * -0x55555555;
    if (DAT_1e5dd769f60 + 2 < iVar5) {
      iVar5 = DAT_1e5dd769f60 + 2;
    }
    iVar1 = DAT_1e5dd769eec;
    if (DAT_1e5dd769f60 + -1 < DAT_1e5dd769eec) {
      iVar1 = DAT_1e5dd769f60 + -1;
    }
    iVar2 = DAT_1e5dd769ef0;
    if (DAT_1e5dd769ef0 < iVar5) {
      iVar2 = iVar5;
    }
    DAT_1e5dd769eec = 0;
    if (0 < iVar1) {
      DAT_1e5dd769eec = iVar1;
    }
    DAT_1e5dd769ef0 = DAT_1e5dd769eec;
    if (DAT_1e5dd769eec < iVar2) {
      DAT_1e5dd769ef0 = iVar2;
    }
    DAT_1e5dd76a1c8 = 1;
    FUN_1e5dce639a0();
    FUN_1e5dce5a290();
    if (0xf < (ulonglong)local_b8[9]) {
      if (0xfff < local_b8[9] + 1U) {
        if (0x1f < (local_b8[6] - *(longlong *)(local_b8[6] + -8)) - 8U) goto LAB_1e5dce5af0b;
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (0xf < (ulonglong)local_b8[3]) {
      if (0xfff < local_b8[3] + 1U) {
        if (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U) {
LAB_1e5dce5af0b:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

