/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b93d0
 * RVA: 0x4B93D0
 * Ghidra symbol: FUN_1e5dd0b93d0
 * Signature: undefined FUN_1e5dd0b93d0(void)
 */

undefined8 * FUN_1e5dd0b93d0(undefined8 *param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  uVar1 = _Xtime_get_ticks();
  param_1[7] = 0;
  *param_1 = &PTR_LAB_1e5dd1f3db0;
  param_1[1] = param_3;
  param_1[2] = uVar1;
  param_1[3] = (longlong)param_2;
  param_1[7] = param_1;
  return param_1;
}

