/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd00e910
 * RVA: 0x40E910
 * Ghidra symbol: FUN_1e5dd00e910
 * Signature: undefined FUN_1e5dd00e910(void)
 */

undefined8 FUN_1e5dd00e910(BYTE *param_1,DWORD param_2,BYTE *param_3,ulonglong param_4)

{
  BOOL BVar1;
  uint local_res20 [2];
  DWORD local_38;
  DWORD local_34;
  HCRYPTHASH local_30;
  HCRYPTPROV local_28 [2];
  
  local_38 = 4;
  local_28[0] = 0;
  local_30 = 0;
  local_res20[0] = 0;
  local_34 = (DWORD)param_4;
  FUN_1e5dd16b110(param_3,0,param_4);
  BVar1 = CryptAcquireContextW(local_28,(LPCWSTR)0x0,(LPCWSTR)0x0,0x18,0xf0000040);
  if (BVar1 != 0) {
    BVar1 = CryptCreateHash(local_28[0],0x800c,0,0,&local_30);
    if (BVar1 != 0) {
      BVar1 = CryptHashData(local_30,param_1,param_2,0);
      if (BVar1 != 0) {
        BVar1 = CryptGetHashParam(local_30,4,(BYTE *)local_res20,&local_38,0);
        if ((BVar1 != 0) && (local_res20[0] <= param_4)) {
          CryptGetHashParam(local_30,2,param_3,&local_34,0);
        }
      }
    }
    if (local_30 != 0) {
      CryptDestroyHash(local_30);
    }
    if (local_28[0] != 0) {
      CryptReleaseContext(local_28[0],0);
    }
  }
  return 0;
}

