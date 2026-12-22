/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12fd20
 * RVA: 0x52FD20
 * Ghidra symbol: FUN_1e5dd12fd20
 * Signature: undefined FUN_1e5dd12fd20(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd12fd20(undefined8 param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_50;
  char *local_48;
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_78;
  local_48 = ".psa_its";
  local_50 = (undefined4)param_1;
  local_58 = (undefined4)((ulonglong)param_1 >> 0x20);
  FUN_1e5dcc2b4f0(local_38,0x19,"%s%08x%08x%s",&DAT_1e5dd243c45);
  lVar2 = FUN_1e5dd0cfae8(local_38,&DAT_1e5dd266818);
  if (lVar2 == 0) {
    return 0xffffff74;
  }
  FUN_1e5dd0cbca8(lVar2);
  iVar1 = FUN_1e5dd0d84b0(local_38);
  return -(uint)(iVar1 != 0) & 0xffffff6e;
}

