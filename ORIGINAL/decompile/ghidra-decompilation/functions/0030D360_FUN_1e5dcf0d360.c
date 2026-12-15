/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf0d360
 * RVA: 0x30D360
 * Ghidra symbol: FUN_1e5dcf0d360
 * Signature: undefined FUN_1e5dcf0d360(void)
 */

ulonglong FUN_1e5dcf0d360(undefined8 param_1,undefined8 param_2)

{
  ulonglong uVar1;
  
  FUN_1e5dcdc1f60();
  FUN_1e5dce04600();
  if (DAT_1e5dd40a988 != (longlong *)0x0) {
    (**(code **)(*DAT_1e5dd40a988 + 0x10))();
    DAT_1e5dd40a988 = (longlong *)0x0;
  }
  FUN_1e5dcd479d0();
  FUN_1e5dcd47a00();
  FUN_1e5dce91cf0();
  FUN_1e5dce92030();
  uVar1 = (*DAT_1e5dd40a970)(param_1,param_2);
  if (-1 < (int)uVar1) {
    FUN_1e5dce04520();
    DAT_1e5dd40a988 = (longlong *)FUN_1e5dcf0d150();
    uVar1 = uVar1 & 0xffffffff;
  }
  return uVar1;
}

