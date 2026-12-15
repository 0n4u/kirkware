/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07100
 * RVA: 0x7100
 * Ghidra symbol: FUN_1e5dcc07100
 * Signature: undefined FUN_1e5dcc07100(void)
 */

longlong FUN_1e5dcc07100(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc06cb0(param_1,"m_fEffects");
  if (lVar1 == 0) {
    RaiseException(0xc00000fd,0,0,(ULONG_PTR *)0x0);
    return param_1;
  }
  return lVar1 + param_1;
}

