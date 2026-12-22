/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc8f1e0
 * RVA: 0x8F1E0
 * Ghidra symbol: FUN_1e5dcc8f1e0
 * Signature: undefined FUN_1e5dcc8f1e0(void)
 */

undefined8 FUN_1e5dcc8f1e0(undefined8 param_1,float *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 local_res10;
  undefined1 local_160;
  undefined7 uStack_15f;
  undefined8 local_150;
  ulonglong uStack_148;
  undefined1 local_140;
  undefined7 uStack_13f;
  undefined8 local_130;
  ulonglong uStack_128;
  longlong local_120;
  longlong lStack_118;
  undefined4 local_110;
  undefined4 uStack_10c;
  undefined4 uStack_108;
  undefined4 uStack_104;
  longlong local_100;
  longlong lStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  longlong local_e0;
  longlong lStack_d8;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  undefined1 local_a0;
  undefined7 uStack_9f;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong uStack_68;
  longlong local_60 [3];
  ulonglong local_48;
  
  FUN_1e5dcc17160(local_60,(int)(param_2[3] * 255.0));
  uVar1 = FUN_1e5dcc17160(&local_80,(int)(param_2[2] * 255.0));
  uVar2 = FUN_1e5dcc17160(&local_a0,(int)(param_2[1] * 255.0));
  uVar3 = FUN_1e5dcc17160(&local_c0,(int)(*param_2 * 255.0));
  plVar4 = (longlong *)FUN_1e5dcc2a7f0(uVar3,&DAT_1e5dd263a9c,1);
  local_e0 = *plVar4;
  lStack_d8 = plVar4[1];
  local_d0 = (undefined4)plVar4[2];
  uStack_cc = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_c8 = (undefined4)plVar4[3];
  uStack_c4 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  plVar4[2] = 0;
  FUN_1e5dcc62cc0(&local_140,local_res10,&local_e0,uVar2);
  plVar4 = (longlong *)FUN_1e5dcc2a7f0(&local_140,&DAT_1e5dd263a9c,1);
  local_100 = *plVar4;
  lStack_f8 = plVar4[1];
  local_f0 = (undefined4)plVar4[2];
  uStack_ec = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_e8 = (undefined4)plVar4[3];
  uStack_e4 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  plVar4[2] = 0;
  FUN_1e5dcc62cc0(&local_160,local_res10,&local_100,uVar1);
  plVar4 = (longlong *)FUN_1e5dcc2a7f0(&local_160,&DAT_1e5dd263a9c,1);
  local_120 = *plVar4;
  lStack_118 = plVar4[1];
  local_110 = (undefined4)plVar4[2];
  uStack_10c = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_108 = (undefined4)plVar4[3];
  uStack_104 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  *(undefined1 *)plVar4 = 0;
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  FUN_1e5dcc62cc0(param_1,local_res10);
  if (0xf < CONCAT44(uStack_104,uStack_108)) {
    if (0xfff < CONCAT44(uStack_104,uStack_108) + 1) {
      if (0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_148) {
    if (0xfff < uStack_148 + 1) {
      if (0x1f < (CONCAT71(uStack_15f,local_160) -
                 *(longlong *)(CONCAT71(uStack_15f,local_160) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_150 = 0;
  uStack_148 = 0xf;
  local_160 = 0;
  if (0xf < CONCAT44(uStack_e4,uStack_e8)) {
    if (0xfff < CONCAT44(uStack_e4,uStack_e8) + 1) {
      if (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_128) {
    if (0xfff < uStack_128 + 1) {
      if (0x1f < (CONCAT71(uStack_13f,local_140) -
                 *(longlong *)(CONCAT71(uStack_13f,local_140) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_130 = 0;
  uStack_128 = 0xf;
  local_140 = 0;
  if (0xf < CONCAT44(uStack_c4,uStack_c8)) {
    if (0xfff < CONCAT44(uStack_c4,uStack_c8) + 1) {
      if (0x1f < (local_e0 - *(longlong *)(local_e0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_a8) {
    if (0xfff < uStack_a8 + 1) {
      if (0x1f < (CONCAT71(uStack_bf,local_c0) - *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_b0 = 0;
  uStack_a8 = 0xf;
  local_c0 = 0;
  if (0xf < uStack_88) {
    if (0xfff < uStack_88 + 1) {
      if (0x1f < (CONCAT71(uStack_9f,local_a0) - *(longlong *)(CONCAT71(uStack_9f,local_a0) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = 0;
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = 0;
  if (0xf < local_48) {
    if (0xfff < local_48 + 1) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  return param_1;
}

