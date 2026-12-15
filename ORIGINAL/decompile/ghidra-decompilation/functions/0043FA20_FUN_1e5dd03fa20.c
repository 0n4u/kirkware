/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03fa20
 * RVA: 0x43FA20
 * Ghidra symbol: FUN_1e5dd03fa20
 * Signature: undefined FUN_1e5dd03fa20(void)
 */

undefined8 FUN_1e5dd03fa20(HCRYPTPROV *param_1)

{
  BOOL BVar1;
  
  BVar1 = CryptAcquireContextW(param_1,(LPCWSTR)0x0,(LPCWSTR)0x0,1,0xf0000040);
  if (BVar1 == 0) {
    return 0x1b;
  }
  BVar1 = CryptCreateHash(*param_1,0x8003,0,0,param_1 + 1);
  if (BVar1 == 0) {
    CryptReleaseContext(*param_1,0);
    *param_1 = 0;
    return 2;
  }
  return 0;
}

