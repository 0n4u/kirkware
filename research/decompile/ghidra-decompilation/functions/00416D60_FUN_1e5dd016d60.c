/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd016d60
 * RVA: 0x416D60
 * Ghidra symbol: FUN_1e5dd016d60
 * Signature: undefined FUN_1e5dd016d60(void)
 */

undefined8 FUN_1e5dd016d60(longlong param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(param_1 + 0x1c8);
  if (lVar1 != 0) {
    FUN_1e5dcfe2000(*(undefined8 *)(lVar1 + 0x1c20));
    *(undefined8 *)(lVar1 + 0x1c20) = 0;
    FUN_1e5dcfe8570(lVar1 + 0x1c28);
  }
  return 0;
}

