/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfcabb0
 * RVA: 0x3CABB0
 * Ghidra symbol: FUN_1e5dcfcabb0
 * Signature: undefined FUN_1e5dcfcabb0(void)
 */

ulonglong FUN_1e5dcfcabb0(undefined8 param_1,undefined8 param_2,undefined8 param_3,
                         undefined4 param_4)

{
  ulonglong uVar1;
  undefined8 local_18 [2];
  
  uVar1 = FUN_1e5dcfc9ea0(param_1,param_2,local_18);
  if ((int)uVar1 == 0) {
    FUN_1e5dcf7cef0(param_3,local_18[0],param_4);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

