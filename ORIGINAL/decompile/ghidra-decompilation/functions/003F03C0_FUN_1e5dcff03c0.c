/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcff03c0
 * RVA: 0x3F03C0
 * Ghidra symbol: FUN_1e5dcff03c0
 * Signature: undefined FUN_1e5dcff03c0(void)
 */

undefined4 FUN_1e5dcff03c0(longlong param_1)

{
  uint uVar1;
  
  uVar1 = FUN_1e5dd015da0(*(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x98),0xffffffffffffffff,
                          0xffffffffffffffff,0);
  if ((0 < (int)uVar1) && ((uVar1 & 1) != 0)) {
    return 1;
  }
  return 0;
}

