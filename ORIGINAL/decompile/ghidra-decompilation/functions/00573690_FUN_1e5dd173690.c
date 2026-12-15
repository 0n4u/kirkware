/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd173690
 * RVA: 0x573690
 * Ghidra symbol: FUN_1e5dd173690
 * Signature: undefined FUN_1e5dd173690(void)
 */

void FUN_1e5dd173690(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 1) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffe;
    FUN_1e5dcd040b0(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

