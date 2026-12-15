/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebc2a0
 * RVA: 0x2BC2A0
 * Ghidra symbol: FUN_1e5dcebc2a0
 * Signature: undefined FUN_1e5dcebc2a0(void)
 */

void FUN_1e5dcebc2a0(undefined ***param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  undefined ***local_res8;
  undefined4 local_res10 [2];
  undefined **local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined ***local_a0;
  undefined **local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined ***local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  undefined1 local_38 [48];
  
  uStack_d0 = 0;
  local_c8 = 4;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0("tickbase",
                  CONCAT44(DAT_1e5dd2faa50 * 145.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_d8);
  local_res8 = &local_98;
  local_98 = &PTR_LAB_1e5dd278990;
  local_60 = &local_98;
  local_58 = (char *)0x0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0;
  local_58 = (char *)FUN_1e5dcc108e0(0x20);
  local_48 = 0x12;
  uStack_40 = 0x1f;
  builtin_strncpy(local_58,"exploits_rapidfire",0x13);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  FUN_1e5dce0a810("rapidfire",*plVar1 + 0x30,0,1,&local_98,0,1);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = (char *)((ulonglong)local_58 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1c;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x7374696f6c707865;
  local_98[1] = (undefined *)0x696664697061725f;
  local_98[2] = (undefined *)0x735f79656b5f6572;
  *(undefined4 *)(local_98 + 3) = 0x656c7974;
  *(char *)((longlong)local_98 + 0x1c) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_98);
  local_d8 = (undefined **)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x16;
  uStack_c0 = 0x1f;
  *local_d8 = (undefined *)0x7374696f6c707865;
  local_d8[1] = (undefined *)0x696664697061725f;
  *(undefined4 *)(local_d8 + 2) = 0x6b5f6572;
  ((char *)((longlong)local_d8 + 0x14))[0] = 'e';
  ((char *)((longlong)local_d8 + 0x14))[1] = 'y';
  *(char *)((longlong)local_d8 + 0x16) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_58,&local_d8);
  FUN_1e5dce0b170("##rapidfire key",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_d8;
  local_d8 = &PTR_LAB_1e5dd278c68;
  local_a0 = &local_d8;
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x17;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x7374696f6c707865;
  local_98[1] = (undefined *)0x7361626b6369745f;
  *(undefined4 *)(local_98 + 2) = 0x68735f65;
  ((char *)((longlong)local_98 + 0x14))[0] = 'i';
  ((char *)((longlong)local_98 + 0x14))[1] = 'f';
  *(char *)((longlong)local_98 + 0x16) = 't';
  *(char *)((longlong)local_98 + 0x17) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_58);
  FUN_1e5dce0a810("tickbase shift",*plVar1 + 0x30,0,0,&local_d8,
                  "manipulate tickbase to allow simultaneous firing of multiple shots and teleporting."
                  ,1);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_88 = 0x1d;
  uStack_80 = 0x1f;
  *local_98 = (undefined *)0x7374696f6c707865;
  local_98[1] = (undefined *)0x7361626b6369745f;
  local_98[2] = (undefined *)0x5f74666968735f65;
  *(undefined4 *)(local_98 + 3) = 0x6b636974;
  *(char *)((longlong)local_98 + 0x1c) = 's';
  *(char *)((longlong)local_98 + 0x1d) = '\0';
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,0x2d);
  local_res10[0] = 2;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_58,&local_98);
  FUN_1e5dce11570("shift amount",4,*plVar1 + 0x30,local_res10,&local_res8,"%d ticks",0x10);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08800("charge");
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x30);
  local_88 = 0x21;
  uStack_80 = 0x2f;
  *local_98 = (undefined *)0x7374696f6c707865;
  local_98[1] = (undefined *)0x7361626b6369745f;
  local_98[2] = (undefined *)0x5f74666968735f65;
  local_98[3] = (undefined *)0x6c7974735f79656b;
  *(char *)(local_98 + 4) = 'e';
  *(char *)((longlong)local_98 + 0x21) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_58,&local_98);
  local_d8 = (undefined **)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x1b;
  uStack_c0 = 0x1f;
  *local_d8 = (undefined *)0x7374696f6c707865;
  local_d8[1] = (undefined *)0x7361626b6369745f;
  local_d8[2] = (undefined *)0x5f74666968735f65;
  *(undefined2 *)(local_d8 + 3) = 0x656b;
  *(char *)((longlong)local_d8 + 0x1a) = 'y';
  *(char *)((longlong)local_d8 + 0x1b) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_d8);
  FUN_1e5dce0b170("##Charge key",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08800("uncharge");
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 87.0);
  local_res8 = &local_98;
  local_98 = &PTR_LAB_1e5dd277bf8;
  local_60 = &local_98;
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x6567726168636e75;
  uStack_d0 = 0;
  puVar2 = (undefined8 *)FUN_1e5dcc2a7f0(&local_d8,"##cnt");
  if (0xf < (ulonglong)puVar2[3]) {
    puVar2 = (undefined8 *)*puVar2;
  }
  FUN_1e5dce958c0(puVar2,&local_98);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_98 = (undefined **)0x0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_98 = (undefined **)FUN_1e5dcc108e0(0x30);
  local_88 = 0x22;
  uStack_80 = 0x2f;
  *local_98 = (undefined *)0x7374696f6c707865;
  local_98[1] = (undefined *)0x7361626b6369745f;
  local_98[2] = (undefined *)0x5f74666968735f65;
  local_98[3] = (undefined *)0x7974735f3279656b;
  *(undefined2 *)(local_98 + 4) = 0x656c;
  *(char *)((longlong)local_98 + 0x22) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_58,&local_98);
  local_d8 = (undefined **)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x1c;
  uStack_c0 = 0x1f;
  *local_d8 = (undefined *)0x7374696f6c707865;
  local_d8[1] = (undefined *)0x7361626b6369745f;
  local_d8[2] = (undefined *)0x5f74666968735f65;
  *(undefined4 *)(local_d8 + 3) = 0x3279656b;
  *(char *)((longlong)local_d8 + 0x1c) = '\0';
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_38,&local_d8);
  FUN_1e5dce0b170("##Uncharge key",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if (0xfff < uStack_c0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)((ulonglong)local_d8 & 0xffffffffffffff00);
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_98;
  local_88 = 8;
  uStack_80 = 0xf;
  local_98 = (undefined **)0x657361626b636974;
  uStack_90 = 0;
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (undefined **)0x7374696f6c707865;
  uStack_d0 = 0;
  FUN_1e5dce84800(&local_d8,&local_98);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

