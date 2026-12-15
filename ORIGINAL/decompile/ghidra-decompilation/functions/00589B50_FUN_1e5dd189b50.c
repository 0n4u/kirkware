/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189b50
 * RVA: 0x589B50
 * Ghidra symbol: FUN_1e5dd189b50
 * Signature: undefined FUN_1e5dd189b50(void)
 */

void FUN_1e5dd189b50(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x40) & 1) != 0) {
    *(uint *)(param_2 + 0x40) = *(uint *)(param_2 + 0x40) & 0xfffffffe;
    FUN_1e5dce44860(*(longlong *)(param_2 + 0x30) + 0x50);
  }
  return;
}

