/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd004db0
 * RVA: 0x404DB0
 * Ghidra symbol: FUN_1e5dd004db0
 * Signature: undefined FUN_1e5dd004db0(void)
 */

undefined8 FUN_1e5dd004db0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  
  if (*(longlong *)(param_1 + 0xc50) != -1) {
    lVar1 = FUN_1e5dd000830();
    if (lVar1 != 0) {
      if (param_2 != (longlong *)0x0) {
        *param_2 = lVar1;
      }
      return *(undefined8 *)(lVar1 + 0x238);
    }
    *(undefined8 *)(param_1 + 0xc50) = 0xffffffffffffffff;
  }
  return 0xffffffffffffffff;
}

