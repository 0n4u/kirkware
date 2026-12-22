/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe98d0
 * RVA: 0x3E98D0
 * Ghidra symbol: FUN_1e5dcfe98d0
 * Signature: undefined FUN_1e5dcfe98d0(void)
 */

byte FUN_1e5dcfe98d0(PUCHAR param_1,undefined8 param_2)

{
  NTSTATUS NVar1;
  
  FUN_1e5dd16b110(param_1,0,param_2);
  NVar1 = BCryptGenRandom((BCRYPT_ALG_HANDLE)0x0,param_1,(ULONG)param_2,2);
  return -(NVar1 != 0) & 2;
}

