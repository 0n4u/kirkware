/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb4e60
 * RVA: 0x2B4E60
 * Ghidra symbol: FUN_1e5dceb4e60
 * Signature: undefined FUN_1e5dceb4e60(void)
 */

void FUN_1e5dceb4e60(char **param_1)

{
  longlong *plVar1;
  int iVar2;
  char **local_res8;
  int local_res10 [2];
  uint in_stack_ffffffffffffff18;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined1 local_b0 [16];
  char *local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong uStack_88;
  undefined8 local_68;
  char *local_60;
  char *local_58;
  char *local_50;
  char *local_48 [7];
  undefined8 local_10;
  
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_res8 = param_1;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x19;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"esp_other_crosshair_color",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x72,local_b0,&local_d8);
  FUN_1e5dce954d0("fill color",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x30);
  local_c8 = 0x21;
  uStack_c0 = 0x2f;
  builtin_strncpy(local_d8,"esp_other_crosshair_outline_color",0x22);
  plVar1 = (longlong *)FUN_1e5dcc200c0(0x72,local_b0,&local_d8);
  FUN_1e5dce954d0("outline color",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_60 = "default";
  local_58 = "swastika";
  local_50 = "icosahedron";
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x19;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"esp_other_crosshair_style",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0);
  FUN_1e5dce0f870("style",*plVar1 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = &local_a0;
  local_68 = 0;
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x1b;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"esp_other_crosshair_rainbow",0x1c);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b0);
  in_stack_ffffffffffffff18 = in_stack_ffffffffffffff18 & 0xffffff00;
  FUN_1e5dce0a810("rainbow",*plVar1 + 0x30,0,0,&local_a0,0,in_stack_ffffffffffffff18);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_a0 = (char *)0x0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  local_a0 = (char *)FUN_1e5dcc108e0(0x20);
  local_90 = 0x19;
  uStack_88 = 0x1f;
  builtin_strncpy(local_a0,"esp_other_crosshair_style",0x1a);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0);
  iVar2 = *(int *)(*plVar1 + 0x30);
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) && ((char *)0x1f < local_a0 + (-8 - *(longlong *)(local_a0 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = (char *)((ulonglong)local_a0 & 0xffffffffffffff00);
  if (iVar2 == 0) {
    local_res8 = local_48;
    local_10 = 0;
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x1b;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"esp_other_crosshair_outline",0x1c);
    plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b0);
    FUN_1e5dce0a810("outline",*plVar1 + 0x30,0,0,local_48,0,in_stack_ffffffffffffff18 & 0xffffff00);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x1d;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"esp_other_crosshair_thickness",0x1e);
    local_res8 = (char **)CONCAT44(local_res8._4_4_,0x32);
    local_res10[0] = 1;
    plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
    FUN_1e5dce11570("thickness",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x18;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"esp_other_crosshair_size",0x19);
    local_res8 = (char **)CONCAT44(local_res8._4_4_,100);
    local_res10[0] = 1;
    plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
    FUN_1e5dce11570(&DAT_1e5dd26477c,4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10)
    ;
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_d8 = (char *)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    local_d8 = (char *)FUN_1e5dcc108e0(0x20);
    local_c8 = 0x1c;
    uStack_c0 = 0x1f;
    builtin_strncpy(local_d8,"esp_other_crosshair_rotation",0x1d);
    local_res8 = (char **)CONCAT44(local_res8._4_4_,0xb4);
    local_res10[0] = -0xb4;
    plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
    FUN_1e5dce11570("rotation",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  else {
    iVar2 = iVar2 + -1;
    if (iVar2 == 0) {
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x1f;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"esp_other_crosshair_thickness_s",0x20);
      local_res8 = (char **)CONCAT44(local_res8._4_4_,5);
      local_res10[0] = 1;
      plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
      FUN_1e5dce11570("thickness",4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,0x10);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x1a;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"esp_other_crosshair_size_s",0x1b);
      local_res8 = (char **)CONCAT44(local_res8._4_4_,100);
      local_res10[0] = 1;
      plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
      FUN_1e5dce11570(&DAT_1e5dd26477c,4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,
                      0x10);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x19;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"esp_other_crosshair_speed",0x1a);
      local_res8 = (char **)CONCAT44(local_res8._4_4_,0x40000000);
      local_res10[0] = 0x3dcccccd;
      plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_b0,&local_d8);
      FUN_1e5dce11570("speed",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
    }
    else {
      if (iVar2 != 1) {
        return;
      }
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x1a;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"esp_other_crosshair_size_i",0x1b);
      local_res8 = (char **)CONCAT44(local_res8._4_4_,10);
      local_res10[0] = iVar2;
      plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b0,&local_d8);
      FUN_1e5dce11570(&DAT_1e5dd26477c,4,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd264b58,
                      0x10);
      if (0xf < uStack_c0) {
        FUN_1e5dcc11830(&local_d8,local_d8);
      }
      local_d8 = (char *)0x0;
      uStack_d0 = 0;
      local_c8 = 0;
      uStack_c0 = 0;
      local_d8 = (char *)FUN_1e5dcc108e0(0x20);
      local_c8 = 0x1b;
      uStack_c0 = 0x1f;
      builtin_strncpy(local_d8,"esp_other_crosshair_speed_i",0x1c);
      local_res8 = (char **)CONCAT44(local_res8._4_4_,0x3f800000);
      local_res10[0] = 0x3dcccccd;
      plVar1 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_b0,&local_d8);
      FUN_1e5dce11570("speed",8,*plVar1 + 0x30,local_res10,&local_res8,&DAT_1e5dd27010c,0x10);
    }
    if (0xf < uStack_c0) {
      FUN_1e5dcc11830(&local_d8,local_d8);
    }
  }
  return;
}

