/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd175540
 * RVA: 0x575540
 * Ghidra symbol: FUN_1e5dd175540
 * Signature: undefined FUN_1e5dd175540(void)
 */

void FUN_1e5dd175540(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcd017b0(*(undefined8 *)(param_2 + 0xb0));
  }
  return;
}

