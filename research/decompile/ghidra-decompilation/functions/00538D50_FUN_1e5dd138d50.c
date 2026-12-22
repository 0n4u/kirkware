/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd138d50
 * RVA: 0x538D50
 * Ghidra symbol: FUN_1e5dd138d50
 * Signature: undefined FUN_1e5dd138d50(void)
 */

undefined4 FUN_1e5dd138d50(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x60);
  if ((lVar1 == 0) && (lVar1 = *(longlong *)(param_1 + 0x68), lVar1 == 0)) {
    return 0xffffffff;
  }
  return *(undefined4 *)(lVar1 + 0x78);
}

