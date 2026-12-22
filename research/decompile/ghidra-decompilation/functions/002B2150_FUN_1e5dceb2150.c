/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb2150
 * RVA: 0x2B2150
 * Ghidra symbol: FUN_1e5dceb2150
 * Signature: undefined FUN_1e5dceb2150(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dceb2252) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb2702) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb2324) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb2717) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb23ef) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb272c) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb2512) */
/* WARNING: Removing unreachable block (ram,0x01e5dceb2741) */

void FUN_1e5dceb2150(void)

{
  bool bVar1;
  bool bVar2;
  char *pcVar3;
  longlong *plVar4;
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 local_40;
  char *local_38;
  char *local_30;
  char *local_28;
  char *local_20;
  char *local_18;
  
  local_38 = "normal";
  local_30 = "gradient";
  local_28 = "bar + number";
  local_20 = "bar only";
  local_18 = "number only";
  pcVar3 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar3,"esp_player_arbar_style",0x17);
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  FUN_1e5dce0f870("style ##ar",*plVar4 + 0x30);
  thunk_FUN_1e5dcd2e250();
  pcVar3 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar3,"esp_player_arbar_display_mode",0x1e);
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  FUN_1e5dce0f870("display ##ar",*plVar4 + 0x30);
  thunk_FUN_1e5dcd2e250();
  local_40 = 0;
  pcVar3 = (char *)FUN_1e5dcc108e0(0x20);
  builtin_strncpy(pcVar3,"esp_override_armor",0x13);
  plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("override armor color",*plVar4 + 0x30,0,0,&local_78,0,0);
  thunk_FUN_1e5dcd2e250();
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x16;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_arbar_style",0x17);
  bVar1 = false;
  plVar4 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  if (*(int *)(*plVar4 + 0x30) == 1) {
    pcVar3 = (char *)FUN_1e5dcc108e0(0x20);
    builtin_strncpy(pcVar3,"esp_override_armor",0x13);
    bVar1 = true;
    plVar4 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
    if (*(char *)(*plVar4 + 0x30) != '\0') {
      bVar2 = true;
      goto LAB_1e5dceb24ed;
    }
  }
  bVar2 = false;
LAB_1e5dceb24ed:
  if (bVar1) {
    thunk_FUN_1e5dcd2e250();
  }
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (bVar2) {
    local_78 = (char *)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    local_78 = (char *)FUN_1e5dcc108e0(0x20);
    local_68 = 0x19;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"esp_player_arbar_gradient",0x1a);
    plVar4 = (longlong *)FUN_1e5dcc200c0(0x74,local_88);
    FUN_1e5dce954d0("secondary color",*plVar4 + 0x30);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8)))
         ) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x14;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_show_armor_color",0x15);
  plVar4 = (longlong *)FUN_1e5dcc200c0(0x726f6c6f,local_88);
  FUN_1e5dce954d0("armor text color",*plVar4 + 0x30);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  return;
}

