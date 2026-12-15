/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb0cb0
 * RVA: 0x2B0CB0
 * Ghidra symbol: FUN_1e5dceb0cb0
 * Signature: undefined FUN_1e5dceb0cb0(void)
 */

void FUN_1e5dceb0cb0(void)

{
  char *pcVar1;
  int iVar2;
  char cVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined8 local_res8;
  ulonglong uVar7;
  ulonglong in_stack_ffffffffffffff18;
  char *local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined1 local_b8 [16];
  char *local_a8;
  char *local_a0;
  char *local_98;
  char *local_90;
  char *local_88;
  char *local_80;
  char *local_78;
  undefined1 local_70 [56];
  undefined8 local_38;
  
  local_res8 = local_70;
  local_38 = 0;
  local_d8 = (char *)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0;
  local_d8 = (char *)FUN_1e5dcc108e0(0x20);
  local_c8 = 0x19;
  uStack_c0 = 0x1f;
  builtin_strncpy(local_d8,"esp_player_hardcoded_bbox",0x1a);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_b8);
  uVar6 = 0;
  FUN_1e5dce0a810("use hardcoded bbox size",*plVar4 + 0x30,0,0,local_70,0,
                  in_stack_ffffffffffffff18 & 0xffffffffffffff00);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dcdd6870();
  FUN_1e5dcea1a00(
                 "some servers may set unusual sizes for entity bounding boxes, causing visual issues with ESP. enabling this will fix these issues."
                 );
  local_a8 = "default";
  local_a0 = "custom";
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x746e6f665f707365;
  uStack_d0 = 0;
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b8);
  uVar7 = CONCAT44(uVar6,0xffffffff);
  FUN_1e5dce0f870(&DAT_1e5dd26a400,*plVar4 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_c8 = 8;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x746e6f665f707365;
  uStack_d0 = 0;
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b8);
  iVar2 = *(int *)(*plVar4 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (iVar2 == 1) {
    local_c8 = 0xd;
    uStack_c0 = 0xf;
    local_d8 = (char *)0x746e6f665f707365;
    uStack_d0 = 0x687461705f;
    plVar4 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_b8);
    lVar5 = *(longlong *)(*plVar4 + 0x40);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
    if (lVar5 != 0) {
      local_c8 = 0xd;
      uStack_c0 = 0xf;
      local_d8 = (char *)0x746e6f665f707365;
      uStack_d0 = 0x687461705f;
      FUN_1e5dccd1920(&DAT_1e5dd76e260,local_b8,&local_d8);
      FUN_1e5dd0d2dd0(&DAT_1e5dd76c140,0x40);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    local_res8 = (undefined1 *)0x0;
    cVar3 = FUN_1e5dce150e0("##font path",0,&DAT_1e5dd76c140,0x40,&local_res8,
                            uVar7 & 0xffffffff00000000,0,0);
    if (cVar3 != '\0') {
      local_c8 = 0xd;
      uStack_c0 = 0xf;
      local_d8 = (char *)0x746e6f665f707365;
      uStack_d0 = 0x687461705f;
      plVar4 = (longlong *)FUN_1e5dccd1920(&DAT_1e5dd76e260,local_b8,&local_d8);
      lVar5 = -1;
      do {
        pcVar1 = &DAT_1e5dd76c141 + lVar5;
        lVar5 = lVar5 + 1;
      } while (*pcVar1 != '\0');
      FUN_1e5dcc2a700(*plVar4 + 0x30,&DAT_1e5dd76c140);
      if (0xf < uStack_c0) {
        if ((0xfff < uStack_c0 + 1) &&
           ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
    }
    uVar6 = FUN_1e5dcdd6d20();
    local_res8 = (undefined1 *)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar6);
    cVar3 = FUN_1e5dce09160("apply font",&local_res8,0);
    if (cVar3 != '\0') {
      DAT_1e5dd76c841 = 1;
    }
  }
  local_98 = "0.80x";
  local_90 = "0.90x";
  local_88 = "default";
  local_80 = "1.10x";
  local_78 = "1.25x";
  local_c8 = 0xd;
  uStack_c0 = 0xf;
  local_d8 = (char *)0x746e6f665f707365;
  uStack_d0 = 0x657a69735f;
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_b8);
  FUN_1e5dce0f870("font size",*plVar4 + 0x30);
  if (0xf < uStack_c0) {
    if ((0xfff < uStack_c0 + 1) && ((char *)0x1f < local_d8 + (-8 - *(longlong *)(local_d8 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

