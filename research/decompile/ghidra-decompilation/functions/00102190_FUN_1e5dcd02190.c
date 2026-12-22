/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd02190
 * RVA: 0x102190
 * Ghidra symbol: FUN_1e5dcd02190
 * Signature: undefined FUN_1e5dcd02190(void)
 */

undefined8 FUN_1e5dcd02190(longlong param_1)

{
  return *(undefined8 *)
          (*(longlong *)(param_1 + 8) +
          (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8);
}

