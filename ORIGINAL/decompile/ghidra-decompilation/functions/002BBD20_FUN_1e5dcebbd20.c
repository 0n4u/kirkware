/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebbd20
 * RVA: 0x2BBD20
 * Ghidra symbol: FUN_1e5dcebbd20
 * Signature: undefined FUN_1e5dcebbd20(void)
 */

void FUN_1e5dcebbd20(undefined1 *param_1)

{
  longlong *plVar1;
  undefined1 *local_res8;
  undefined4 local_res10 [6];
  uint uVar2;
  undefined1 local_88 [16];
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined1 local_50 [56];
  undefined8 local_18;
  
  local_78 = (char *)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_res8 = param_1;
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1d;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"exploits_freeze_players_delay",0x1e);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,200);
  local_res10[0] = 5;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
  FUN_1e5dce11570("send delay",4,*plVar1 + 0x30,local_res10,&local_res8,"%d ms",0x10);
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
  local_78 = (char *)FUN_1e5dcc108e0(0x20);
  local_68 = 0x1e;
  uStack_60 = 0x1f;
  builtin_strncpy(local_78,"exploits_freeze_players_amount",0x1f);
  local_res8 = (undefined1 *)CONCAT44(local_res8._4_4_,0x32);
  local_res10[0] = 1;
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_88,&local_78);
  uVar2 = 0;
  FUN_1e5dce11570("send amount",4,*plVar1 + 0x30,local_res10,&local_res8,"%d packets",0x10);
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
  local_68 = 0x24;
  uStack_60 = 0x2f;
  builtin_strncpy(local_78,"exploits_freeze_players_small_buffer",0x25);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_88);
  FUN_1e5dce0a810("small buffer",*plVar1 + 0x30,0,0,local_50,0,uVar2 & 0xffffff00);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((char *)0x1f < local_78 + (-8 - *(longlong *)(local_78 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  FUN_1e5dce08980("changing values too much may kick you.");
  return;
}

