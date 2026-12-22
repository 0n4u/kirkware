/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03deb0
 * RVA: 0x43DEB0
 * Ghidra symbol: FUN_1e5dd03deb0
 * Signature: undefined FUN_1e5dd03deb0(void)
 */

undefined8 FUN_1e5dd03deb0(HCRYPTPROV *param_1)

{
  BOOL BVar1;
  
  BVar1 = CryptAcquireContextW(param_1,(LPCWSTR)0x0,(LPCWSTR)0x0,0x18,0xf0000040);
  if (BVar1 == 0) {
    return 0x1b;
  }
  BVar1 = CryptCreateHash(*param_1,0x800c,0,0,param_1 + 1);
  if (BVar1 == 0) {
    CryptReleaseContext(*param_1,0);
    *param_1 = 0;
    return 2;
  }
  return 0;
}

