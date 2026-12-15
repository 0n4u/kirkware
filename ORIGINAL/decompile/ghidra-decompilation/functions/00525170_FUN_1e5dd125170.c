/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd125170
 * RVA: 0x525170
 * Ghidra symbol: FUN_1e5dd125170
 * Signature: undefined FUN_1e5dd125170(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd125170(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined8 local_5c;
  undefined8 uStack_54;
  undefined8 local_4c;
  undefined8 uStack_44;
  undefined8 local_3c;
  undefined8 uStack_34;
  undefined8 local_2c;
  undefined8 uStack_24;
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_98;
  local_70 = 0x67452301;
  local_6c = 0xefcdab89;
  local_68 = 0x98badcfe;
  local_64 = 0x10325476;
  local_60 = 0xc3d2e1f0;
  local_78 = 0;
  local_5c = 0;
  uStack_54 = 0;
  local_4c = 0;
  uStack_44 = 0;
  local_3c = 0;
  uStack_34 = 0;
  local_2c = 0;
  uStack_24 = 0;
  iVar1 = FUN_1e5dd125340(&local_78,param_1,param_2);
  if (iVar1 == 0) {
    iVar1 = FUN_1e5dd125230(&local_78,param_3);
  }
  FUN_1e5dd1016b0(&local_78,0x5c);
  return iVar1;
}

