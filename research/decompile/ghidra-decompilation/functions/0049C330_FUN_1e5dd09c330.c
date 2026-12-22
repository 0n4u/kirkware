/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd09c330
 * RVA: 0x49C330
 * Ghidra symbol: FUN_1e5dd09c330
 * Signature: undefined FUN_1e5dd09c330(void)
 */

/* WARNING: Function: _guard_dispatch_icall replaced with injection: guard_dispatch_icall */

void FUN_1e5dd09c330(longlong param_1,longlong param_2,longlong param_3,code *param_4)

{
  longlong lVar1;
  
  for (lVar1 = 0; lVar1 != param_3; lVar1 = lVar1 + 1) {
    param_1 = param_1 - param_2;
    (*param_4)(param_1);
  }
  return;
}

