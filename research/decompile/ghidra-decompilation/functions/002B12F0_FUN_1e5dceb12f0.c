/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dceb12f0
 * RVA: 0x2B12F0
 * Ghidra symbol: FUN_1e5dceb12f0
 * Signature: undefined FUN_1e5dceb12f0(void)
 */

void FUN_1e5dceb12f0(void)

{
  longlong lVar1;
  longlong *plVar2;
  char *pcVar3;
  undefined1 *local_res8;
  undefined4 local_res10 [2];
  uint in_stack_ffffffffffffff68;
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined1 local_50 [56];
  undefined8 local_18;
  
  local_res8 = local_50;
  local_18 = 0;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1f;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_dormant_show_friends",0x20);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffff00;
  FUN_1e5dce0a810("ignore friends",*plVar2 + 0x30,0,0,local_50,0,in_stack_ffffffffffffff68);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_50;
  local_18 = 0;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x30);
  local_68 = 0x20;
  uStack_60 = 0x2f;
  builtin_strncpy(local_78,"esp_player_dormant_show_priority",0x21);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  in_stack_ffffffffffffff68 = in_stack_ffffffffffffff68 & 0xffffff00;
  FUN_1e5dce0a810("ignore priority",*plVar2 + 0x30,0,0,local_50,0,in_stack_ffffffffffffff68);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_res8 = local_50;
  local_18 = 0;
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1e;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"esp_player_dormant_show_secret",0x1f);
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("ignore secretservice user",*plVar2 + 0x30,0,0,local_50,0,
                  in_stack_ffffffffffffff68 & 0xffffff00);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (char *)FUN_1e5dcc108e0(0x30);
  local_68 = 0x22;
  uStack_60 = 0x2f;
  builtin_strncpy(local_78,"esp_player_dormant_render_distance",0x23);
  plVar2 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88);
  lVar1 = *plVar2;
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = (char *)((ulonglong)local_78 & 0xffffffffffffff00);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,50000);
  local_res10[0] = 0;
  pcVar3 = "%d units";
  if (*(int *)(lVar1 + 0x30) == 0) {
    pcVar3 = "0 - unlimited";
  }
  FUN_1e5dce11570("render distance ##dormant",4,lVar1 + 0x30,local_res10,&local_res8,pcVar3,0x10);
  return;
}

