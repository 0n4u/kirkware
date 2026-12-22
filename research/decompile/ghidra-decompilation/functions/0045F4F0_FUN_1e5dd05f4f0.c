/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd05f4f0
 * RVA: 0x45F4F0
 * Ghidra symbol: FUN_1e5dd05f4f0
 * Signature: undefined FUN_1e5dd05f4f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8
FUN_1e5dd05f4f0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4,
               longlong param_5,undefined4 param_6)

{
  undefined1 auStack_298 [32];
  undefined1 local_278 [208];
  undefined1 local_1a8 [160];
  byte local_108 [31];
  byte local_e9;
  undefined1 local_e8 [32];
  undefined1 local_c8 [64];
  undefined1 local_88 [64];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_298;
  FUN_1e5dd05f6a0(local_278,param_6);
  FUN_1e5dd05bae0(local_108,param_5,0x20);
  FUN_1e5dd05bc10(local_278,local_e8,0x20);
  FUN_1e5dd05bc10(local_278,param_3,param_4);
  FUN_1e5dd05bb50(local_278,local_c8);
  FUN_1e5dd16b4d0(param_1 + 0x20,param_5 + 0x20,0x20);
  FUN_1e5dd066c10(local_c8);
  FUN_1e5dd064160(local_1a8,local_c8);
  FUN_1e5dd0640a0(param_1,local_1a8);
  FUN_1e5dd05f6a0(local_278,param_6);
  FUN_1e5dd05bc10(local_278,param_1,0x40);
  FUN_1e5dd05bc10(local_278,param_3,param_4);
  FUN_1e5dd05bb50(local_278,local_88);
  FUN_1e5dd066c10(local_88);
  local_108[0] = local_108[0] & 0xf8;
  local_e9 = local_e9 & 0x3f | 0x40;
  FUN_1e5dd064f30(param_1 + 0x20,local_88,local_108,local_c8);
  FUN_1e5dd05d0d0(local_108,0x40);
  FUN_1e5dd05d0d0(local_c8,0x40);
  if (param_2 != (undefined8 *)0x0) {
    *param_2 = 0x40;
  }
  return 0;
}

