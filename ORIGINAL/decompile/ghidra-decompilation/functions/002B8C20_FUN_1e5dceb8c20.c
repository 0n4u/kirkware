/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb8c20
 * RVA: 0x2B8C20
 * Ghidra symbol: FUN_1e5dceb8c20
 * Signature: undefined FUN_1e5dceb8c20(void)
 */

void FUN_1e5dceb8c20(undefined ***param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined ***local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff08;
  char *local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  ulonglong uStack_d0;
  undefined **local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined ***local_90;
  undefined1 local_88 [16];
  undefined **local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_40;
  
  uStack_c0 = 0;
  local_b8 = 4;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x656e6f6e;
  local_res8 = param_1;
  FUN_1e5dce93ed0(&DAT_1e5dd27c110,
                  CONCAT44(DAT_1e5dd2faa50 * 208.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0);
  local_res8 = &local_c8;
  local_c8 = &PTR_LAB_1e5dd278f10;
  local_90 = &local_c8;
  local_d8 = 0xf;
  uStack_d0 = 0xf;
  local_e8 = (char *)0x7365697469746e65;
  uStack_e0 = 0x656c62616e655f;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffff00;
  FUN_1e5dce0a810("enable",*plVar2 + 0x30,0,0,&local_c8,0,in_stack_ffffffffffffff08);
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_78;
  local_40 = 0;
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x10;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x746e616d726f645f;
  *(char *)(local_c8 + 2) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffff00;
  FUN_1e5dce0a810("dormant",*plVar2 + 0x30,0,0,&local_78,0,in_stack_ffffffffffffff08);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_c8;
  local_c8 = &PTR_LAB_1e5dd278020;
  local_90 = &local_c8;
  local_d8 = 0xc;
  uStack_d0 = 0xf;
  local_e8 = (char *)0x7365697469746e65;
  uStack_e0 = 0x786f625f;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88,&local_e8);
  in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffff00;
  FUN_1e5dce0a810(&DAT_1e5dd27c128,*plVar2 + 0x30,1,0,&local_c8,0,in_stack_ffffffffffffff08);
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = (char *)((ulonglong)local_e8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x12;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x6c6f635f786f625f;
  *(undefined2 *)(local_c8 + 2) = 0x726f;
  *(char *)((longlong)local_c8 + 0x12) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc200c0(0x726f,local_88,&local_c8);
  FUN_1e5dce18620("##ent box custom color",*plVar2 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_c8;
  local_90 = (undefined ***)0x0;
  local_d8 = 0xd;
  uStack_d0 = 0xf;
  local_e8 = (char *)0x7365697469746e65;
  uStack_e0 = 0x656d616e5f;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffff00;
  FUN_1e5dce0a810(&DAT_1e5dd25fd30,*plVar2 + 0x30,0,0,&local_c8,0,in_stack_ffffffffffffff08);
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = (char *)((ulonglong)local_e8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x13;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x6f635f656d616e5f;
  *(undefined2 *)(local_c8 + 2) = 0x6f6c;
  *(char *)((longlong)local_c8 + 0x12) = 'r';
  *(char *)((longlong)local_c8 + 0x13) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc200c0(0x72,local_88,&local_c8);
  FUN_1e5dce18620("##ent name color",*plVar2 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_c8;
  local_90 = (undefined ***)0x0;
  local_d8 = 0xe;
  uStack_d0 = 0xf;
  local_e8 = (char *)0x7365697469746e65;
  uStack_e0 = 0x7865646e695f;
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff08 = in_stack_ffffffffffffff08 & 0xffffff00;
  FUN_1e5dce0a810("index",*plVar2 + 0x30,0,0,&local_c8,0,in_stack_ffffffffffffff08);
  if (0xf < uStack_d0) {
    if (0xfff < uStack_d0 + 1) {
      if ((char *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = (char *)((ulonglong)local_e8 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x14;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x635f7865646e695f;
  *(undefined4 *)(local_c8 + 2) = 0x726f6c6f;
  *(char *)((longlong)local_c8 + 0x14) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc200c0(0x726f6c6f,local_88,&local_c8);
  FUN_1e5dce18620("##ent index color",*plVar2 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_c8;
  local_90 = (undefined ***)0x0;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x11;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x7365697469746e65;
  local_78[1] = (undefined *)0x636e61747369645f;
  *(char *)(local_78 + 2) = 'e';
  *(char *)((longlong)local_78 + 0x11) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("distance",*plVar2 + 0x30,0,0,&local_c8,0,in_stack_ffffffffffffff08 & 0xffffff00);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (undefined **)((ulonglong)local_78 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - 13.0);
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_b8 = 0x17;
  uStack_b0 = 0x1f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x636e61747369645f;
  *(undefined4 *)(local_c8 + 2) = 0x6f635f65;
  ((char *)((longlong)local_c8 + 0x14))[0] = 'l';
  ((char *)((longlong)local_c8 + 0x14))[1] = 'o';
  *(char *)((longlong)local_c8 + 0x16) = 'r';
  *(char *)((longlong)local_c8 + 0x17) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_88,&local_c8);
  FUN_1e5dce18620("##ent distance color",*plVar2 + 0x30);
  if (0xf < uStack_b0) {
    if (0xfff < uStack_b0 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_e8 = (char *)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  local_e8 = (char *)FUN_1e5dcc108e0(0x20);
  local_d8 = 0x18;
  uStack_d0 = 0x1f;
  builtin_strncpy(local_e8,"entities_render_distance",0x19);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_e8);
  lVar1 = *plVar2;
  if (0xf < uStack_d0) {
    FUN_1e5dcc11830(&local_e8,local_e8);
  }
  local_d8 = 0;
  uStack_d0 = 0xf;
  local_e8 = (char *)((ulonglong)local_e8 & 0xffffffffffffff00);
  local_res8 = (undefined ***)CONCAT44(local_res8._4_4_,50000);
  local_res10[0] = 0;
  pcVar3 = "%d units";
  if (*(int *)(lVar1 + 0x30) == 0) {
    pcVar3 = "0 - unlimited";
  }
  FUN_1e5dce11570("render distance",4,lVar1 + 0x30,local_res10,&local_res8,pcVar3,0x10);
  FUN_1e5dce08800("click manager");
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "players: cycle priority -> friend -> natural. entities: add/remove from selection."
                 );
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0);
  local_c8 = (undefined **)0x0;
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 0;
  local_c8 = (undefined **)FUN_1e5dcc108e0(0x30);
  local_b8 = 0x20;
  uStack_b0 = 0x2f;
  *local_c8 = (undefined *)0x7365697469746e65;
  local_c8[1] = (undefined *)0x6d5f6b63696c635f;
  local_c8[2] = (undefined *)0x6b5f726567616e61;
  local_c8[3] = (undefined *)0x656c7974735f7965;
  *(char *)(local_c8 + 4) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_c8);
  lVar1 = *plVar2;
  local_78 = (undefined **)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (undefined **)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1a;
  uStack_60 = 0x1f;
  *local_78 = (undefined *)0x7365697469746e65;
  local_78[1] = (undefined *)0x6d5f6b63696c635f;
  local_78[2] = (undefined *)0x6b5f726567616e61;
  *(undefined2 *)(local_78 + 3) = 0x7965;
  *(char *)((longlong)local_78 + 0x1a) = '\0';
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_e8,&local_78);
  FUN_1e5dce0b170("##click manager",*plVar2 + 0x30,lVar1 + 0x30,0);
  if (0xf < uStack_60) {
    FUN_1e5dcc11830(&local_78,local_78);
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (undefined **)((ulonglong)local_78 & 0xffffffffffffff00);
  if (0xf < uStack_b0) {
    FUN_1e5dcc11830(&local_c8,local_c8);
  }
  local_res8 = &local_c8;
  uStack_c0 = 0;
  local_b8 = 3;
  uStack_b0 = 0xf;
  local_c8 = (undefined **)0x707365;
  local_68 = 8;
  uStack_60 = 0xf;
  local_78 = (undefined **)0x7365697469746e65;
  uStack_70 = 0;
  FUN_1e5dce84800(&local_78,&local_c8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

