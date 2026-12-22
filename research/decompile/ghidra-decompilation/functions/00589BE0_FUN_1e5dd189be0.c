/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189be0
 * RVA: 0x589BE0
 * Ghidra symbol: FUN_1e5dd189be0
 * Signature: undefined FUN_1e5dd189be0(void)
 */

void FUN_1e5dd189be0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x38) & 1) != 0) {
    *(uint *)(param_2 + 0x38) = *(uint *)(param_2 + 0x38) & 0xfffffffe;
    FUN_1e5dce44860(*(longlong *)(param_2 + 0x40) + 0x50);
  }
  return;
}

