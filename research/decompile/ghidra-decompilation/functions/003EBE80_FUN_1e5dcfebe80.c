/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfebe80
 * RVA: 0x3EBE80
 * Ghidra symbol: FUN_1e5dcfebe80
 * Signature: undefined FUN_1e5dcfebe80(void)
 */

ulonglong FUN_1e5dcfebe80(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined8 local_res8;
  
  uVar1 = FUN_1e5dcfed260(&local_res8,param_2,*(undefined8 *)(param_1 + 0x18));
  if ((int)uVar1 == 0) {
    FUN_1e5dd002350(param_1,local_res8);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

