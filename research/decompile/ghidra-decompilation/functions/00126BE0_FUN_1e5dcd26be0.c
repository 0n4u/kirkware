/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd26be0
 * RVA: 0x126BE0
 * Ghidra symbol: FUN_1e5dcd26be0
 * Signature: undefined FUN_1e5dcd26be0(void)
 */

void FUN_1e5dcd26be0(undefined *param_1)

{
  char *pcVar1;
  char cVar2;
  undefined8 uVar3;
  undefined *puVar4;
  char *pcVar5;
  char local_88;
  undefined7 uStack_87;
  longlong local_78;
  ulonglong uStack_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  undefined1 local_48;
  undefined7 uStack_47;
  undefined8 local_38;
  ulonglong uStack_30;
  undefined1 local_28 [32];
  
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_58 = 0;
  uStack_50 = 0;
  local_68 = (char *)FUN_1e5dcc108e0(0x20);
  local_58 = 0x16;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"C:\\secretservice\\dumps",0x17);
  puVar4 = &DAT_1e5dd2fa670;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    puVar4 = param_1;
  }
  FUN_1e5dcc0f400(&local_88,puVar4);
  pcVar5 = &local_88;
  if (0xf < uStack_70) {
    pcVar5 = (char *)CONCAT71(uStack_87,local_88);
  }
  pcVar1 = &local_88;
  if (0xf < uStack_70) {
    pcVar1 = (char *)CONCAT71(uStack_87,local_88);
  }
  for (; pcVar1 != pcVar5 + local_78; pcVar1 = pcVar1 + 1) {
    if (*pcVar1 == ':') {
      *pcVar1 = '_';
    }
  }
  FUN_1e5dcd2bab0(&local_48,&local_68);
  uVar3 = FUN_1e5dcc0f400(local_28,&local_48);
  cVar2 = FUN_1e5dcc82220(uVar3);
  if (cVar2 != '\0') {
    uVar3 = FUN_1e5dcc0f400(local_28,&local_48);
    FUN_1e5dcc83140(uVar3);
  }
  if (0xf < uStack_30) {
    if ((0xfff < uStack_30 + 1) &&
       (0x1f < (CONCAT71(uStack_47,local_48) - *(longlong *)(CONCAT71(uStack_47,local_48) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_38 = 0;
  uStack_30 = 0xf;
  local_48 = 0;
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = '\0';
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = (char *)((ulonglong)local_68 & 0xffffffffffffff00);
  FUN_1e5dcc10ce0(param_1);
  return;
}

