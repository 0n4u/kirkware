/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd82720
 * RVA: 0x182720
 * Ghidra symbol: FUN_1e5dcd82720
 * Signature: undefined FUN_1e5dcd82720(void)
 */

undefined8 FUN_1e5dcd82720(undefined8 param_1)

{
  char cVar1;
  longlong *plVar2;
  undefined8 uVar3;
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
  plVar2 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,local_38);
  cVar1 = *(char *)(*plVar2 + 0x30);
  if (0xf < uStack_10) {
    if (0xfff < uStack_10 + 1) {
      if ((char *)0x1f < local_28 + (-8 - *(longlong *)(local_28 + -8))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_1e5dcd2e250();
  }
  local_18 = 0;
  uStack_10 = 0xf;
  local_28 = (char *)((ulonglong)local_28 & 0xffffffffffffff00);
  if (cVar1 != '\0') {
    (*DAT_1e5dd3ea598)(param_1,1);
    FUN_1e5dcc55e50(param_1);
    return 2;
  }
                    /* WARNING: Could not recover jumptable at 0x01e5dcd82825. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*DAT_1e5dd3ea7a0)(param_1);
  return uVar3;
}

