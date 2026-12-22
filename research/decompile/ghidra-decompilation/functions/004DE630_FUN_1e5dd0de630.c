/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de630
 * RVA: 0x4DE630
 * Ghidra symbol: FUN_1e5dd0de630
 * Signature: undefined FUN_1e5dd0de630(void)
 */

void FUN_1e5dd0de630(__acrt_ptd *param_1)

{
  if (param_1 != (__acrt_ptd *)0x0) {
    destroy_ptd_array(param_1);
    FUN_1e5dd0e06e0(param_1);
  }
  return;
}

