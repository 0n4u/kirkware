/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd92230
 * RVA: 0x192230
 * Ghidra symbol: FUN_1e5dcd92230
 * Signature: undefined FUN_1e5dcd92230(void)
 */

undefined8 FUN_1e5dcd92230(undefined8 param_1,float *param_2,float param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  longlong *plVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined1 local_res18;
  undefined1 local_f0;
  undefined7 uStack_ef;
  undefined8 local_e0;
  ulonglong uStack_d8;
  longlong local_d0;
  longlong lStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  longlong lStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 local_90;
  undefined7 uStack_8f;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  
  if (param_3 <= 0.0) {
    param_3 = 1.0;
  }
  fVar4 = (float)FUN_1e5dd0d3330(*param_2 / param_3);
  fVar5 = (float)FUN_1e5dd0d3330(param_2[1] / param_3);
  fVar6 = (float)FUN_1e5dd0d3330(param_2[2] / param_3);
  FUN_1e5dcc17160(local_50,(int)fVar6);
  uVar1 = FUN_1e5dcc17160(&local_70,(int)fVar5);
  uVar2 = FUN_1e5dcc17160(&local_90,(int)fVar4);
  plVar3 = (longlong *)FUN_1e5dcc2a7f0(uVar2,&DAT_1e5dd25f8d8,1);
  local_b0 = *plVar3;
  lStack_a8 = plVar3[1];
  local_a0 = (undefined4)plVar3[2];
  uStack_9c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_98 = (undefined4)plVar3[3];
  uStack_94 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  plVar3[2] = 0;
  FUN_1e5dcc62cc0(&local_f0,local_res18,&local_b0,uVar1);
  plVar3 = (longlong *)FUN_1e5dcc2a7f0(&local_f0,&DAT_1e5dd25f8d8,1);
  local_d0 = *plVar3;
  lStack_c8 = plVar3[1];
  local_c0 = (undefined4)plVar3[2];
  uStack_bc = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_b8 = (undefined4)plVar3[3];
  uStack_b4 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  *(undefined1 *)plVar3 = 0;
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  FUN_1e5dcc62cc0(param_1,local_res18);
  if (0xf < CONCAT44(uStack_b4,uStack_b8)) {
    if (0xfff < CONCAT44(uStack_b4,uStack_b8) + 1) {
      if (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_d8) {
    if (0xfff < uStack_d8 + 1) {
      if (0x1f < (CONCAT71(uStack_ef,local_f0) - *(longlong *)(CONCAT71(uStack_ef,local_f0) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e0 = 0;
  uStack_d8 = 0xf;
  local_f0 = 0;
  if (0xf < CONCAT44(uStack_94,uStack_98)) {
    if (0xfff < CONCAT44(uStack_94,uStack_98) + 1) {
      if (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_78) {
    if (0xfff < uStack_78 + 1) {
      if (0x1f < (CONCAT71(uStack_8f,local_90) - *(longlong *)(CONCAT71(uStack_8f,local_90) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_80 = 0;
  uStack_78 = 0xf;
  local_90 = 0;
  if (0xf < uStack_58) {
    if (0xfff < uStack_58 + 1) {
      if (0x1f < (CONCAT71(uStack_6f,local_70) - *(longlong *)(CONCAT71(uStack_6f,local_70) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_60 = 0;
  uStack_58 = 0xf;
  local_70 = 0;
  if (0xf < local_38) {
    if (0xfff < local_38 + 1) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

