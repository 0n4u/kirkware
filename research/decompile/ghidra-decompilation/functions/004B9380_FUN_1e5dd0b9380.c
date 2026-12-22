/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0b9380
 * RVA: 0x4B9380
 * Ghidra symbol: FUN_1e5dd0b9380
 * Signature: undefined FUN_1e5dd0b9380(void)
 */

undefined8 FUN_1e5dd0b9380(longlong param_1)

{
  longlong lVar1;
  
  if (**(char **)(param_1 + 8) != '\0') {
    return CONCAT71((int7)((ulonglong)*(char **)(param_1 + 8) >> 8),1);
  }
  lVar1 = _Xtime_get_ticks();
  lVar1 = lVar1 - *(longlong *)(param_1 + 0x10);
  return CONCAT71((int7)((ulonglong)lVar1 >> 8),*(longlong *)(param_1 + 0x18) * 10000000 < lVar1);
}

