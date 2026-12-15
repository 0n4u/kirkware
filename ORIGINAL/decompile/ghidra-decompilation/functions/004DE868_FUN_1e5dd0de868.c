/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0de868
 * RVA: 0x4DE868
 * Ghidra symbol: FUN_1e5dd0de868
 * Signature: undefined FUN_1e5dd0de868(void)
 */

void FUN_1e5dd0de868(void)

{
  __acrt_ptd *p_Var1;
  
  if (DAT_1e5dd2f9280 == 0xffffffff) {
    p_Var1 = (__acrt_ptd *)0x0;
  }
  else {
    p_Var1 = FlsGetValue(DAT_1e5dd2f9280);
  }
  if (p_Var1 != (__acrt_ptd *)0x0) {
    FlsSetValue(DAT_1e5dd2f9280,(PVOID)0x0);
    destroy_ptd_array(p_Var1);
    FUN_1e5dd0e06e0(p_Var1);
  }
  return;
}

