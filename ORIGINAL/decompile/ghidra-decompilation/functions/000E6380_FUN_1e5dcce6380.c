/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcce6380
 * RVA: 0xE6380
 * Ghidra symbol: FUN_1e5dcce6380
 * Signature: undefined FUN_1e5dcce6380(void)
 */

undefined8 FUN_1e5dcce6380(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x10) != 0) {
    return *(undefined8 *)(*(longlong *)(param_1 + 0x10) + 0x18);
  }
  return 0;
}

