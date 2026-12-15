/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf22060
 * RVA: 0x322060
 * Ghidra symbol: FUN_1e5dcf22060
 * Signature: undefined FUN_1e5dcf22060(void)
 */

void FUN_1e5dcf22060(longlong param_1)

{
  longlong *plVar1;
  
  if ((param_1 != 0) && (plVar1 = (longlong *)FUN_1e5dcf21f50(), plVar1 != (longlong *)0x0)) {
    (**(code **)(*plVar1 + 0x10))(plVar1,param_1);
  }
  return;
}

