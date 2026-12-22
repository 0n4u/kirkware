/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca5070
 * RVA: 0xA5070
 * Ghidra symbol: FUN_1e5dcca5070
 * Signature: undefined FUN_1e5dcca5070(void)
 */

void FUN_1e5dcca5070(undefined8 param_1,undefined4 param_2,longlong param_3)

{
  char cVar1;
  char local_e8;
  char local_e7;
  char local_e6;
  char local_e5;
  char local_e4;
  float local_e0;
  float local_dc;
  char **local_d8;
  char **local_d0;
  char **local_c8;
  char **local_c0;
  char *local_b8;
  undefined4 local_b0;
  char *local_a8;
  undefined4 local_a0;
  char *local_98;
  undefined4 local_90;
  char *local_88;
  undefined4 local_80;
  char *local_78;
  undefined4 local_70;
  char *local_68;
  undefined4 local_60;
  char *local_58;
  undefined4 local_50;
  char *local_48;
  undefined4 local_40;
  char *local_38;
  undefined4 local_30;
  char *local_28;
  undefined4 local_20;
  char *local_18;
  undefined4 local_10;
  char *pcStack_8;
  
  local_e8 = '\0';
  cVar1 = FUN_1e5dcca3780(param_1,param_2,"visible",&local_e8);
  if (cVar1 != '\0') {
    *(char *)(param_3 + 0x60) = local_e8;
  }
  cVar1 = FUN_1e5dcca3780(param_1,param_2,&DAT_1e5dd262290,&local_e8);
  if (cVar1 != '\0') {
    *(char *)(param_3 + 0x61) = local_e8;
  }
  cVar1 = FUN_1e5dcca3780(param_1,param_2,&DAT_1e5dd264798,&local_e8);
  if (cVar1 != '\0') {
    *(char *)(param_3 + 0x80) = local_e8;
  }
  cVar1 = FUN_1e5dcca3780(param_1,param_2,"shadow",&local_e8);
  if (cVar1 != '\0') {
    *(char *)(param_3 + 0x80) = local_e8;
  }
  local_e7 = '\0';
  local_e6 = '\0';
  cVar1 = FUN_1e5dcca3830(param_1,param_2,"position",param_3 + 100);
  if (cVar1 != '\0') {
    local_e7 = '\x01';
    *(undefined1 *)(param_3 + 0x62) = 1;
  }
  cVar1 = FUN_1e5dcca3830(param_1,param_2,&DAT_1e5dd26477c,param_3 + 0x6c);
  if (cVar1 != '\0') {
    local_e6 = '\x01';
    *(undefined1 *)(param_3 + 99) = 1;
  }
  local_e0 = 0.0;
  local_e5 = FUN_1e5dcca36c0(param_1,param_2,"position_cond",&local_e0);
  if (local_e5 == '\0') {
    if (local_e7 != '\0') {
      *(undefined4 *)(param_3 + 0x74) = 4;
    }
  }
  else {
    *(int *)(param_3 + 0x74) = (int)local_e0;
  }
  local_e4 = FUN_1e5dcca36c0(param_1,param_2,"size_cond",&local_e0);
  if (local_e4 == '\0') {
    if (local_e6 != '\0') {
      *(undefined4 *)(param_3 + 0x78) = 4;
    }
  }
  else {
    *(int *)(param_3 + 0x78) = (int)local_e0;
  }
  local_dc = 0.0;
  cVar1 = FUN_1e5dcca36c0(param_1,param_2,"flags",&local_dc);
  if (cVar1 != '\0') {
    *(int *)(param_3 + 0x7c) = (int)local_dc;
  }
  local_b8 = "no_title_bar";
  local_b0 = 1;
  local_a8 = "no_resize";
  local_a0 = 2;
  local_98 = "no_move";
  local_90 = 4;
  local_88 = "no_scrollbar";
  local_80 = 8;
  local_78 = "no_scroll_with_mouse";
  local_70 = 0x10;
  local_68 = "no_collapse";
  local_60 = 0x20;
  local_58 = "always_auto_resize";
  local_50 = 0x40;
  local_48 = "no_background";
  local_40 = 0x80;
  local_38 = "no_saved_settings";
  local_30 = 0x100;
  local_28 = "no_focus_on_appearing";
  local_20 = 0x1000;
  local_18 = "no_bring_to_front_on_focus";
  local_10 = 0x2000;
  local_c0 = &pcStack_8;
  local_d8 = &local_b8;
  local_c8 = local_d8;
  for (; local_d8 != local_c0; local_d8 = local_d8 + 2) {
    local_d0 = local_d8;
    cVar1 = FUN_1e5dcca3780(param_1,param_2,*local_d8,&local_e8);
    if (cVar1 != '\0') {
      if (local_e8 == '\0') {
        *(uint *)(param_3 + 0x7c) = *(uint *)(param_3 + 0x7c) & ~*(uint *)(local_d0 + 1);
      }
      else {
        *(uint *)(param_3 + 0x7c) = *(uint *)(param_3 + 0x7c) | *(uint *)(local_d0 + 1);
      }
    }
  }
  return;
}

