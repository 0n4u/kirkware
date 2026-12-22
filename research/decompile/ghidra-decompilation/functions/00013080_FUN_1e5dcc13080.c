/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc13080
 * RVA: 0x13080
 * Ghidra symbol: FUN_1e5dcc13080
 * Signature: undefined FUN_1e5dcc13080(void)
 */

undefined4 FUN_1e5dcc13080(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc06cb0(param_1,"m_nTickBase");
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(lVar1 + param_1);
}

