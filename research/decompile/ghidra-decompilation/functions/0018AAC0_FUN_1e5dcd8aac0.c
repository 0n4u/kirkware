/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8aac0
 * RVA: 0x18AAC0
 * Ghidra symbol: FUN_1e5dcd8aac0
 * Signature: undefined FUN_1e5dcd8aac0(void)
 */

void FUN_1e5dcd8aac0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 *local_50;
  undefined8 local_48;
  undefined8 *local_40;
  undefined8 local_38;
  longlong local_30 [3];
  ulonglong local_18;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    local_40 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      local_40 = (undefined8 *)*param_2;
    }
    local_38 = param_2[2];
    local_48 = 0xc000000000000000;
    local_58 = 1;
    local_50 = &local_48;
    local_68 = "\tnet.ReadString()\n\t--> \"{}\"";
    uStack_60 = 0x1b;
    FUN_1e5dcc1fbe0(local_30,&local_68);
    FUN_1e5dcc384d0(lVar1 + 0x20,local_30);
    if (0xf < local_18) {
      if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  FUN_1e5dcc10ce0(param_2);
  return;
}

