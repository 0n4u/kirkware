/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf74eb0
 * RVA: 0x374EB0
 * Ghidra symbol: FUN_1e5dcf74eb0
 * Signature: undefined FUN_1e5dcf74eb0(void)
 */

undefined8 FUN_1e5dcf74eb0(longlong *param_1)

{
  longlong lVar1;
  
  if (param_1 == (longlong *)0x0) {
    return 0x24;
  }
  lVar1 = *param_1;
  if ((lVar1 != 0) && (*(longlong *)(lVar1 + 0x90) != 0)) {
    *(longlong **)(lVar1 + 0x80) = param_1;
    return 0;
  }
  return 0x23;
}

