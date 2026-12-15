/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcddfde0
 * RVA: 0x1DFDE0
 * Ghidra symbol: FUN_1e5dcddfde0
 * Signature: undefined FUN_1e5dcddfde0(void)
 */

undefined8 * FUN_1e5dcddfde0(undefined8 *param_1)

{
  undefined8 uVar1;
  
  uVar1 = _Xtime_get_ticks();
  *param_1 = uVar1;
  return param_1;
}

