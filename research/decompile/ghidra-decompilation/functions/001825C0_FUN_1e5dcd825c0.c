/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd825c0
 * RVA: 0x1825C0
 * Ghidra symbol: FUN_1e5dcd825c0
 * Signature: undefined FUN_1e5dcd825c0(void)
 */

undefined8 FUN_1e5dcd825c0(undefined8 param_1)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 uVar4;
  undefined1 local_38 [16];
  char *local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  ulonglong uStack_10;
  
  local_28 = (char *)0x0;
  uStack_20 = 0;
  local_18 = 0;
  uStack_10 = 0;
  local_28 = (char *)FUN_1e5dcc108e0(0x20);
  local_18 = 0x19;
  uStack_10 = 0x1f;
  builtin_strncpy(local_28,"misc_block_steamworks_ugc",0x1a);
  plVar3 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  cVar1 = *(char *)(*plVar3 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x01e5dcd82693. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar4 = (*DAT_1e5dd3ea678)();
    return uVar4;
  }
  cVar1 = FUN_1e5dcc55cf0(param_1,2);
  if (cVar1 != '\0') {
    (*DAT_1e5dd3ea168)(param_1,2);
    (*DAT_1e5dd3ea458)(param_1);
    (*DAT_1e5dd3ea458)(param_1);
    FUN_1e5dcc58280(1);
    iVar2 = (*DAT_1e5dd3ea4b0)(param_1,2,0,0);
    if (iVar2 != 0) {
      FUN_1e5dcc55e80(param_1,1);
    }
    FUN_1e5dcc58280(0);
  }
  return 0;
}

