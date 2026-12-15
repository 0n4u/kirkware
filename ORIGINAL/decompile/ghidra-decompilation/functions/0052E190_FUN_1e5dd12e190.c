/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12e190
 * RVA: 0x52E190
 * Ghidra symbol: FUN_1e5dd12e190
 * Signature: undefined FUN_1e5dd12e190(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd12e190(longlong param_1)

{
  undefined8 uVar1;
  uint uVar2;
  undefined1 auStack_48 [32];
  undefined8 local_28;
  undefined4 local_20;
  undefined2 local_1c;
  undefined1 local_1a;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  uVar2 = *(uint *)(param_1 + 0xd8) & 0xf;
  if (uVar2 == 0) {
    return 0;
  }
  local_28 = 0;
  local_20 = 0;
  local_1c = 0;
  local_1a = 0;
  uVar1 = FUN_1e5dd132870(param_1 + 0x88,&local_28,0x10 - uVar2);
  return uVar1;
}

