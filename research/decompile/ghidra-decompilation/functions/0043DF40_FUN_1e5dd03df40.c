/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd03df40
 * RVA: 0x43DF40
 * Ghidra symbol: FUN_1e5dd03df40
 * Signature: undefined FUN_1e5dd03df40(void)
 */

void FUN_1e5dd03df40(BYTE *param_1,HCRYPTPROV *param_2)

{
  DWORD local_res10 [6];
  
  local_res10[0] = 0;
  CryptGetHashParam(param_2[1],2,(BYTE *)0x0,local_res10,0);
  if (local_res10[0] == 0x20) {
    CryptGetHashParam(param_2[1],2,param_1,local_res10,0);
  }
  if (param_2[1] != 0) {
    CryptDestroyHash(param_2[1]);
  }
  if (*param_2 != 0) {
    CryptReleaseContext(*param_2,0);
  }
  return;
}

