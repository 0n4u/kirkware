/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc19de0
 * RVA: 0x19DE0
 * Ghidra symbol: FUN_1e5dcc19de0
 * Signature: undefined FUN_1e5dcc19de0(void)
 */

undefined8 *
FUN_1e5dcc19de0(undefined8 *param_1,undefined8 *param_2,char param_3,char param_4,char param_5,
               char param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong *plVar5;
  char *local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined1 local_68 [16];
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  
  if ((param_4 == '\0') || (param_6 == '\0')) {
    if ((param_3 == '\0') || (param_5 == '\0')) {
      uVar4 = param_2[1];
      *param_1 = *param_2;
      param_1[1] = uVar4;
      return param_1;
    }
    local_58 = (char *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = (char *)FUN_1e5dcc108e0(0x20);
    local_48 = 0x17;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"esp_player_friend_color",0x18);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_68,&local_58);
    uVar1 = *(undefined4 *)(*plVar5 + 0x3c);
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x20);
    local_b8 = 0x17;
    uStack_b0 = 0x1f;
    builtin_strncpy(local_c8,"esp_player_friend_color",0x18);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_68,&local_c8);
    uVar2 = *(undefined4 *)(*plVar5 + 0x38);
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (char *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x17;
    uStack_90 = 0x1f;
    builtin_strncpy(local_a8,"esp_player_friend_color",0x18);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_68,&local_a8);
    uVar3 = *(undefined4 *)(*plVar5 + 0x34);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = (char *)FUN_1e5dcc108e0(0x20);
    local_78 = 0x17;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"esp_player_friend_color",0x18);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x6f6c,local_68);
    *(undefined4 *)param_1 = *(undefined4 *)(*plVar5 + 0x30);
    *(undefined4 *)((longlong)param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 1) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = (char *)((ulonglong)local_88 & 0xffffffffffffff00);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) && ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_b8 = 0;
    uStack_b0 = 0xf;
    local_c8 = (char *)((ulonglong)local_c8 & 0xffffffffffffff00);
    if (uStack_40 < 0x10) {
      return param_1;
    }
    if ((0xfff < uStack_40 + 1) && ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    local_58 = (char *)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    local_58 = (char *)FUN_1e5dcc108e0(0x20);
    local_48 = 0x19;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"esp_player_priority_color",0x1a);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x72,local_68,&local_58);
    uVar1 = *(undefined4 *)(*plVar5 + 0x3c);
    local_88 = (char *)0x0;
    uStack_80 = 0;
    local_78 = 0;
    uStack_70 = 0;
    local_88 = (char *)FUN_1e5dcc108e0(0x20);
    local_78 = 0x19;
    uStack_70 = 0x1f;
    builtin_strncpy(local_88,"esp_player_priority_color",0x1a);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x72,local_68,&local_88);
    uVar2 = *(undefined4 *)(*plVar5 + 0x38);
    local_a8 = (char *)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    local_a8 = (char *)FUN_1e5dcc108e0(0x20);
    local_98 = 0x19;
    uStack_90 = 0x1f;
    builtin_strncpy(local_a8,"esp_player_priority_color",0x1a);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x72,local_68,&local_a8);
    uVar3 = *(undefined4 *)(*plVar5 + 0x34);
    local_c8 = (char *)0x0;
    uStack_c0 = 0;
    local_b8 = 0;
    uStack_b0 = 0;
    local_c8 = (char *)FUN_1e5dcc108e0(0x20);
    local_b8 = 0x19;
    uStack_b0 = 0x1f;
    builtin_strncpy(local_c8,"esp_player_priority_color",0x1a);
    plVar5 = (longlong *)FUN_1e5dcc200c0(0x72,local_68);
    *(undefined4 *)param_1 = *(undefined4 *)(*plVar5 + 0x30);
    *(undefined4 *)((longlong)param_1 + 4) = uVar3;
    *(undefined4 *)(param_1 + 1) = uVar2;
    *(undefined4 *)((longlong)param_1 + 0xc) = uVar1;
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) && ((char *)0x1f < local_c8 + (-8 - *(longlong *)(local_c8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_b8 = 0;
    uStack_b0 = 0xf;
    local_c8 = (char *)((ulonglong)local_c8 & 0xffffffffffffff00);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) && ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) && ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    local_78 = 0;
    uStack_70 = 0xf;
    local_88 = (char *)((ulonglong)local_88 & 0xffffffffffffff00);
    if (uStack_40 < 0x10) {
      return param_1;
    }
    if ((0xfff < uStack_40 + 1) && ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_1e5dcd2e250();
  return param_1;
}

