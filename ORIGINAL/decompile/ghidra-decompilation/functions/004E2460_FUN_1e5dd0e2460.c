/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0e2460
 * RVA: 0x4E2460
 * Ghidra symbol: FUN_1e5dd0e2460
 * Signature: undefined FUN_1e5dd0e2460(void)
 */

BOOL FUN_1e5dd0e2460(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  BOOL BVar1;
  
  __acrt_lock(*param_2);
  DAT_1e5dd3e6198 = *(undefined8 *)*param_3;
  BVar1 = EnumSystemLocalesW(FUN_1e5dd0e244c,1);
  DAT_1e5dd3e6198 = 0;
  __acrt_unlock(*param_4);
  return BVar1;
}

