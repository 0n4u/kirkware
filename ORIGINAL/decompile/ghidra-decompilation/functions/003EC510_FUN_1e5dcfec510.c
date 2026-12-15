/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfec510
 * RVA: 0x3EC510
 * Ghidra symbol: FUN_1e5dcfec510
 * Signature: undefined FUN_1e5dcfec510(void)
 */

ulonglong FUN_1e5dcfec510(undefined8 param_1,undefined8 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  undefined8 local_res20;
  
  uVar1 = FUN_1e5dcfed260(&local_res20,param_1,param_2);
  if ((int)uVar1 == 0) {
    FUN_1e5dd001fe0(param_1,param_2,param_3,local_res20);
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

