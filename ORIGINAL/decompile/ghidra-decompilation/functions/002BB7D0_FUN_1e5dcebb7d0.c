/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcebb7d0
 * RVA: 0x2BB7D0
 * Ghidra symbol: FUN_1e5dcebb7d0
 * Signature: undefined FUN_1e5dcebb7d0(void)
 */

void FUN_1e5dcebb7d0(void)

{
  longlong *plVar1;
  char *local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  ulonglong uStack_70;
  undefined **local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined ***local_30;
  undefined1 local_28 [32];
  
  uStack_a0 = 0;
  local_98 = 4;
  uStack_90 = 0xf;
  local_a8 = (char *)0x656e6f6e;
  FUN_1e5dce93ed0("laggers / crashers",
                  CONCAT44(DAT_1e5dd2faa50 * 65.0,
                           (*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_a8);
  local_68 = &PTR_LAB_1e5dd279028;
  local_30 = &local_68;
  local_88 = (char *)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  local_88 = (char *)FUN_1e5dcc108e0(0x20);
  local_78 = 0x17;
  uStack_70 = 0x1f;
  builtin_strncpy(local_88,"exploits_freeze_players",0x18);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_28);
  FUN_1e5dce0a810("net freeze",*plVar1 + 0x30,0,1,&local_68,
                  "attempt to lag nearby players; note that this may not work on certain servers.",1
                 );
  if (0xf < uStack_70) {
    if (0xfff < uStack_70 + 1) {
      if ((char *)0x1f < local_88 + (-8 - *(longlong *)(local_88 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (char *)((ulonglong)local_88 & 0xffffffffffffff00);
  FUN_1e5dcdd6870((*(float *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0x28) -
                  *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)) - DAT_1e5dd2faa50 * 70.0,0xbf800000);
  local_68 = (undefined **)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (undefined **)FUN_1e5dcc108e0(0x30);
  local_58 = 0x21;
  uStack_50 = 0x2f;
  *local_68 = (undefined *)0x7374696f6c707865;
  local_68[1] = (undefined *)0x5f657a656572665f;
  *(undefined4 *)(local_68 + 2) = 0x79616c70;
  builtin_strncpy((char *)((longlong)local_68 + 0x14),"ers_",4);
  *(undefined4 *)(local_68 + 3) = 0x5f79656b;
  builtin_strncpy((char *)((longlong)local_68 + 0x1c),"styl",4);
  *(char *)(local_68 + 4) = 'e';
  *(char *)((longlong)local_68 + 0x21) = '\0';
  FUN_1e5dcc10150(&DAT_1e5dd76ca70,local_28,&local_68);
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x1b;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_freeze_players_key",0x1c);
  plVar1 = (longlong *)FUN_1e5dcc10150(&DAT_1e5dd76ca70,&local_88,&local_a8);
  FUN_1e5dce0b170("##netfreeze key",*plVar1 + 0x30);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = (char *)((ulonglong)local_a8 & 0xffffffffffffff00);
  if (0xf < uStack_50) {
    if (0xfff < uStack_50 + 1) {
      if ((char *)0x1f < (char *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_68 = &PTR_LAB_1e5dd278818;
  local_30 = &local_68;
  local_a8 = (char *)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  local_a8 = (char *)FUN_1e5dcc108e0(0x20);
  local_98 = 0x17;
  uStack_90 = 0x1f;
  builtin_strncpy(local_a8,"exploits_server_crasher",0x18);
  plVar1 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_88);
  FUN_1e5dce0a810("server crasher",*plVar1 + 0x30,0,0,&local_68,
                  "attempt to crash the server; note that this may not work or get you banned on certain servers."
                  ,1);
  if (0xf < uStack_90) {
    if (0xfff < uStack_90 + 1) {
      if ((char *)0x1f < local_a8 + (-8 - *(longlong *)(local_a8 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  uStack_a0 = 0;
  local_98 = 5;
  uStack_90 = 0xf;
  local_a8 = (char *)0x6873617263;
  local_78 = 8;
  uStack_70 = 0xf;
  local_88 = (char *)0x7374696f6c707865;
  uStack_80 = 0;
  FUN_1e5dce84800(&local_88,&local_a8);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

