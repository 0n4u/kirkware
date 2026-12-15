/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd102390
 * RVA: 0x502390
 * Ghidra symbol: FUN_1e5dd102390
 * Signature: undefined FUN_1e5dd102390(void)
 */

undefined8 FUN_1e5dd102390(undefined8 param_1,PUCHAR param_2,ulonglong param_3,longlong *param_4)

{
  NTSTATUS NVar1;
  uint cbBuffer;
  
  *param_4 = 0;
  while( true ) {
    if (param_3 == 0) {
      return 0;
    }
    cbBuffer = (uint)param_3;
    if (0xffffffff < param_3) {
      cbBuffer = 0xffffffff;
    }
    NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,param_2,cbBuffer,2);
    if (NVar1 < 0) break;
    *param_4 = *param_4 + (ulonglong)cbBuffer;
    param_3 = param_3 - cbBuffer;
  }
  return 0xffffffc4;
}

