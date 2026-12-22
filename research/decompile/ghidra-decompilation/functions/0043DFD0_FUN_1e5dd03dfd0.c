/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03dfd0
 * RVA: 0x43DFD0
 * Ghidra symbol: FUN_1e5dd03dfd0
 * Signature: undefined FUN_1e5dd03dfd0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

undefined8 FUN_1e5dd03dfd0(BYTE *param_1,BYTE *param_2,undefined8 param_3)

{
  BOOL BVar1;
  DWORD dwDataLen;
  undefined8 uVar2;
  undefined1 auStackY_68 [32];
  DWORD local_38 [2];
  HCRYPTPROV local_30;
  HCRYPTHASH local_28;
  ulonglong local_20;
  
  local_20 = DAT_1e5dd2f8b80 ^ (ulonglong)auStackY_68;
  BVar1 = CryptAcquireContextW(&local_30,(LPCWSTR)0x0,(LPCWSTR)0x0,0x18,0xf0000040);
  if (BVar1 == 0) {
    uVar2 = 0x1b;
  }
  else {
    BVar1 = CryptCreateHash(local_30,0x800c,0,0,&local_28);
    if (BVar1 == 0) {
      CryptReleaseContext(local_30,0);
      uVar2 = 2;
    }
    else {
      dwDataLen = FUN_1e5dcfe84e0(param_3);
      CryptHashData(local_28,param_2,dwDataLen,0);
      local_38[0] = 0;
      CryptGetHashParam(local_28,2,(BYTE *)0x0,local_38,0);
      if (local_38[0] == 0x20) {
        CryptGetHashParam(local_28,2,param_1,local_38,0);
      }
      if (local_28 != 0) {
        CryptDestroyHash(local_28);
      }
      if (local_30 != 0) {
        CryptReleaseContext(local_30,0);
      }
      uVar2 = 0;
    }
  }
  return uVar2;
}

