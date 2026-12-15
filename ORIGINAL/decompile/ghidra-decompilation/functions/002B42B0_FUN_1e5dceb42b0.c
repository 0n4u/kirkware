/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb42b0
 * RVA: 0x2B42B0
 * Ghidra symbol: FUN_1e5dceb42b0
 * Signature: undefined FUN_1e5dceb42b0(void)
 */

void FUN_1e5dceb42b0(undefined8 param_1)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined8 local_res8;
  undefined4 local_res10 [2];
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar7;
  ulonglong uVar6;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar8;
  undefined1 local_48 [16];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  
  uVar8 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
  uVar7 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_res8 = param_1;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"esp_player_hitsound_type",0x19);
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48);
  uVar6 = CONCAT44(uVar7,0xffffffff);
  FUN_1e5dce0f870(&DAT_1e5dd2600e4,*plVar4 + 0x30);
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"esp_player_hitsound_type",0x19);
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_48);
  iVar2 = *(int *)(*plVar4 + 0x30);
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar2 == 1) {
    local_38 = (char *)0x0;
    uStack_30 = 0;
    local_28 = 0;
    uStack_20 = 0;
    local_38 = (char *)FUN_1e5dcc108e0(0x20);
    local_28 = 0x18;
    uStack_20 = 0x1f;
    builtin_strncpy(local_38,"esp_player_hitsound_name",0x19);
    plVar4 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_48);
    lVar5 = *(longlong *)(*plVar4 + 0x40);
    if (0xf < uStack_20) {
      if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (lVar5 != 0) {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_38 = (char *)FUN_1e5dcc108e0(0x20);
      local_28 = 0x18;
      uStack_20 = 0x1f;
      builtin_strncpy(local_38,"esp_player_hitsound_name",0x19);
      FUN_1e5dccd1920(&DAT_1e5dd76e260,local_48,&local_38);
      FUN_1e5dd0d2dd0(&DAT_1e5dd76c1c0,0x40);
      if (0xf < uStack_20) {
        if ((0xfff < uStack_20 + 1) &&
           ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    local_res8 = 0;
    uVar8 = 0;
    cVar3 = FUN_1e5dce150e0(&DAT_1e5dd2694dc,0,&DAT_1e5dd76c1c0,0x40,&local_res8,
                            uVar6 & 0xffffffff00000000,0,0);
    if (cVar3 != '\0') {
      local_38 = (char *)0x0;
      uStack_30 = 0;
      local_28 = 0;
      uStack_20 = 0;
      local_38 = (char *)FUN_1e5dcc108e0(0x20);
      local_28 = 0x18;
      uStack_20 = 0x1f;
      builtin_strncpy(local_38,"esp_player_hitsound_name",0x19);
      plVar4 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_48,&local_38);
      lVar5 = -1;
      do {
        pcVar1 = &DAT_1e5dd76c1c1 + lVar5;
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
      FUN_1e5dcc2a700(*plVar4 + 0x30,&DAT_1e5dd76c1c0);
      if (0xf < uStack_20) {
        if ((0xfff < uStack_20 + 1) &&
           ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  local_38 = (char *)FUN_1e5dcc108e0(0x20);
  local_28 = 0x1a;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"esp_player_hitsound_volume",0x1b);
  local_res8 = CONCAT44(local_res8._4_4_,0x42c80000);
  local_res10[0] = 0x3f800000;
  plVar4 = (longlong *)FUN_1e5dcc0fc90(&DAT_1e5dd76caf0,local_48,&local_38);
  FUN_1e5dce11570("hitsound volume",8,*plVar4 + 0x30,local_res10,&local_res8,"%.f%%",
                  CONCAT44(uVar8,0x10));
  if (0xf < uStack_20) {
    if ((0xfff < uStack_20 + 1) && ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

