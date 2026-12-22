/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff1720
 * RVA: 0x3F1720
 * Ghidra symbol: FUN_1e5dcff1720
 * Signature: undefined FUN_1e5dcff1720(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

void FUN_1e5dcff1720(undefined8 param_1,undefined8 param_2,undefined1 *param_3,undefined4 param_4,
                    undefined8 param_5)

{
  int iVar1;
  undefined1 *puVar2;
  undefined1 auStack_d8 [32];
  undefined1 local_b8 [144];
  ulonglong local_28;
  
  local_28 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_d8;
  puVar2 = local_b8;
  if (param_3 != (undefined1 *)0x0) {
    puVar2 = param_3;
  }
  iVar1 = FUN_1e5dcff16a0(puVar2,param_2,param_4);
  if (iVar1 == 0) {
    FUN_1e5dcff2540(param_1,puVar2,param_5);
  }
  return;
}

