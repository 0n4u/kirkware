/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd8a680
 * RVA: 0x18A680
 * Ghidra symbol: FUN_1e5dcd8a680
 * Signature: undefined FUN_1e5dcd8a680(void)
 */

void FUN_1e5dcd8a680(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  char *local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 *local_70;
  longlong local_68 [3];
  ulonglong local_50;
  undefined8 local_48;
  undefined8 local_40;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined8 *local_20;
  undefined8 local_18;
  
  lVar1 = DAT_1e5dd76b568;
  if (DAT_1e5dd76b568 != 0) {
    local_48 = 0x8000000000000000;
    local_40 = 0x8000000000000008;
    local_20 = param_4;
    if (0xf < (ulonglong)param_4[3]) {
      local_20 = (undefined8 *)*param_4;
    }
    local_18 = param_4[2];
    local_38 = 0xc000000000000010;
    local_78 = 3;
    local_70 = &local_48;
    local_88 = "-- Bytes: {} - Bits: {}\nnet.Receive(\"{}\", function()";
    uStack_80 = 0x34;
    local_30 = param_2;
    local_28 = param_3;
    FUN_1e5dcc1fbe0(local_68,&local_88);
    FUN_1e5dcc384d0(lVar1 + 0x20,local_68);
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  FUN_1e5dcc10ce0(param_4);
  return;
}

