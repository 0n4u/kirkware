/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1875d0
 * RVA: 0x5875D0
 * Ghidra symbol: FUN_1e5dd1875d0
 * Signature: undefined FUN_1e5dd1875d0(void)
 */

void FUN_1e5dd1875d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_1e5dcce9fc0(*(undefined8 *)(param_2 + 0x60));
  }
  return;
}

