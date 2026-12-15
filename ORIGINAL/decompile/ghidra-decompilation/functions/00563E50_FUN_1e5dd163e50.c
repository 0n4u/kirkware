/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd163e50
 * RVA: 0x563E50
 * Ghidra symbol: FUN_1e5dd163e50
 * Signature: undefined FUN_1e5dd163e50(void)
 */

undefined8 FUN_1e5dd163e50(undefined8 param_1,ulonglong param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = FUN_1e5dcc2b4f0(param_1,param_2,"%s key size",param_3);
  if (-1 < iVar1) {
    uVar2 = 0xffffd680;
    if ((ulonglong)(longlong)iVar1 < param_2) {
      uVar2 = 0;
    }
    return uVar2;
  }
  return 0xffffd680;
}

