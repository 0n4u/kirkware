/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd89d40
 * RVA: 0x189D40
 * Ghidra symbol: FUN_1e5dcd89d40
 * Signature: undefined FUN_1e5dcd89d40(void)
 */

void FUN_1e5dcd89d40(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong lStack_50;
  undefined8 local_48;
  undefined8 *local_40;
  longlong local_38 [3];
  ulonglong local_20;
  
  lVar1 = DAT_1e5dd76b570;
  if (DAT_1e5dd76b570 != 0) {
    lStack_50 = -1;
    do {
      lStack_50 = lStack_50 + 1;
    } while (*(char *)(param_1 + lStack_50) != '\0');
    local_68 = 0xb000000000000000;
    local_48 = 1;
    local_40 = &local_68;
    local_60 = param_2;
    local_58 = param_1;
    FUN_1e5dcc1fbe0(local_38,&local_58);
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

