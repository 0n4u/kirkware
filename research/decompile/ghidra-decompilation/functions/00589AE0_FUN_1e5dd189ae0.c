/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd189ae0
 * RVA: 0x589AE0
 * Ghidra symbol: FUN_1e5dd189ae0
 * Signature: undefined FUN_1e5dd189ae0(void)
 */

void FUN_1e5dd189ae0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x20) & 4) != 0) {
    *(uint *)(param_2 + 0x20) = *(uint *)(param_2 + 0x20) & 0xfffffffb;
    FUN_1e5dce44860(*(longlong *)(param_2 + 0x130) + 0x50);
  }
  return;
}

