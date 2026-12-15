/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8ace0
 * RVA: 0x18ACE0
 * Ghidra symbol: FUN_1e5dcd8ace0
 * Signature: undefined FUN_1e5dcd8ace0(void)
 */

void FUN_1e5dcd8ace0(undefined8 param_1,undefined8 param_2)

{
  longlong lVar1;
  undefined8 local_68;
  undefined8 local_60;
  char *local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 *local_40;
  longlong local_38 [3];
  ulonglong local_20;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    local_68 = 0x8000000000000000;
    local_48 = 1;
    local_40 = &local_68;
    local_58 = "\tnet.ReadDouble()\n\t--> {}";
    uStack_50 = 0x19;
    local_60 = param_2;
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

