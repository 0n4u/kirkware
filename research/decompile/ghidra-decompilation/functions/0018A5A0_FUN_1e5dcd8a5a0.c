/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8a5a0
 * RVA: 0x18A5A0
 * Ghidra symbol: FUN_1e5dcd8a5a0
 * Signature: undefined FUN_1e5dcd8a5a0(void)
 */

void FUN_1e5dcd8a5a0(longlong param_1)

{
  longlong lVar1;
  longlong local_48;
  longlong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    local_40 = -1;
    do {
      local_40 = local_40 + 1;
    } while (*(char *)(param_1 + local_40) != '\0');
    local_48 = param_1;
    FUN_1e5dcc1fbe0(local_38,&local_48);
    FUN_1e5dcc384d0(lVar1 + 0x20,local_38);
    if (0xf < local_20) {
      if (0xfff < local_20 + 1) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

