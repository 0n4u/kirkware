/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7ffd0
 * RVA: 0x37FFD0
 * Ghidra symbol: FUN_1e5dcf7ffd0
 * Signature: undefined FUN_1e5dcf7ffd0(void)
 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined4
FUN_1e5dcf7ffd0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
               undefined4 param_5)

{
  undefined4 uVar1;
  undefined1 auStack_2468 [32];
  undefined4 local_2448;
  undefined8 local_2438;
  undefined8 uStack_2430;
  undefined8 *local_2428;
  undefined8 local_2420;
  undefined8 local_2418;
  undefined8 uStack_2410;
  undefined8 local_2408;
  undefined8 uStack_2400;
  undefined8 local_23f8;
  undefined8 uStack_23f0;
  undefined8 local_23e8;
  undefined1 local_23e0 [9144];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x1e5dcf7ffe2;
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_2468;
  FUN_1e5dd16b110(local_23e0,0,0x1170);
  local_23e8 = *(undefined8 *)(param_1 + 0x10);
  local_2428 = &local_23e8;
  local_2438 = 0;
  local_2448 = param_5;
  uStack_2430 = 0;
  local_2420 = 0;
  local_2418 = 0;
  uStack_2410 = 0;
  local_2408 = 0;
  uStack_2400 = 0;
  local_23f8 = 0;
  uStack_23f0 = 0;
  uVar1 = FUN_1e5dcf86a70(&local_2438,param_1,*(undefined8 *)(param_2 + 8),param_4);
  local_2428 = (undefined8 *)0x0;
  local_2438 = 0;
  uStack_2430 = 0;
  FUN_1e5dcf82b50(&local_23e8);
  return uVar1;
}

