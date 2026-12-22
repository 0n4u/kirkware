/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8add0
 * RVA: 0x18ADD0
 * Ghidra symbol: FUN_1e5dcd8add0
 * Signature: undefined FUN_1e5dcd8add0(void)
 */

void FUN_1e5dcd8add0(undefined8 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  longlong lVar1;
  char *local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 *local_60;
  longlong local_58 [3];
  ulonglong local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    local_38 = 0x7000000000000000;
    local_30 = 0x7000000000000004;
    local_28 = 0x7000000000000008;
    local_68 = 3;
    local_60 = &local_38;
    local_78 = "\tnet.ReadVector()\n\t--> Vector({}, {}, {})";
    uStack_70 = 0x29;
    local_20 = param_2;
    local_1c = param_3;
    local_18 = param_4;
    FUN_1e5dcc1fbe0(local_58,&local_78);
    FUN_1e5dcc384d0(lVar1 + 0x20,local_58);
    if (0xf < local_40) {
      if (0xfff < local_40 + 1) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

