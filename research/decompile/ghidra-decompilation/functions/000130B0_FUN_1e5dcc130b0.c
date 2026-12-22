/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc130b0
 * RVA: 0x130B0
 * Ghidra symbol: FUN_1e5dcc130b0
 * Signature: undefined FUN_1e5dcc130b0(void)
 */

undefined4 FUN_1e5dcc130b0(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dcc06cb0(param_1,"m_iClip1");
  if (lVar1 == 0) {
    return 0;
  }
  return *(undefined4 *)(lVar1 + param_1);
}

