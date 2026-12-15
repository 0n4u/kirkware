/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0136b0
 * RVA: 0x4136B0
 * Ghidra symbol: FUN_1e5dd0136b0
 * Signature: undefined FUN_1e5dd0136b0(void)
 */

longlong FUN_1e5dd0136b0(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_1e5dcff7940(param_1,3,2);
  }
  lVar1 = FUN_1e5dd014650(param_1,param_2,param_3);
  if (lVar1 != 0) {
    *(longlong *)(lVar1 + 0x10) = *(longlong *)(lVar1 + 0x10) + 1;
  }
  if (*(longlong *)(param_1 + 0xf8) != 0) {
    FUN_1e5dcff7980(param_1,3);
  }
  return lVar1;
}

