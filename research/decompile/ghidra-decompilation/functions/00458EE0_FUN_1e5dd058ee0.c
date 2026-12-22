/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd058ee0
 * RVA: 0x458EE0
 * Ghidra symbol: FUN_1e5dd058ee0
 * Signature: undefined FUN_1e5dd058ee0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd058ee0(undefined1 (*param_1) [16],undefined8 param_2)

{
  longlong lVar1;
  undefined1 (*pauVar2) [16];
  undefined1 auVar3 [16];
  undefined1 auStack_48 [32];
  undefined1 local_28 [16];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_48;
  pauVar2 = param_1;
  FUN_1e5dd059860(param_2);
  auVar3 = *param_1;
  lVar1 = 0xd;
  do {
    param_1 = param_1 + 1;
    auVar3 = aesenc(auVar3,*param_1);
    lVar1 = lVar1 + -1;
  } while (lVar1 != 0);
  local_28 = aesenclast(auVar3,pauVar2[0xe]);
  FUN_1e5dd05a380(pauVar2 + 0xf,local_28,0xe);
  return 0;
}

