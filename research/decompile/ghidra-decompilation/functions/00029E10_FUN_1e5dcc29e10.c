/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29e10
 * RVA: 0x29E10
 * Ghidra symbol: FUN_1e5dcc29e10
 * Signature: undefined FUN_1e5dcc29e10(void)
 */

void FUN_1e5dcc29e10(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = param_1[2] + -1;
  param_1[2] = lVar1;
  if (0xf < (ulonglong)param_1[3]) {
    *(undefined1 *)(*param_1 + lVar1) = 0;
    return;
  }
  *(undefined1 *)((longlong)param_1 + lVar1) = 0;
  return;
}

