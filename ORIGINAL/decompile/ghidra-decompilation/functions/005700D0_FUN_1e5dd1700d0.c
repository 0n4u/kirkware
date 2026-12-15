/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1700d0
 * RVA: 0x5700D0
 * Ghidra symbol: FUN_1e5dd1700d0
 * Signature: undefined FUN_1e5dd1700d0(void)
 */

void FUN_1e5dd1700d0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa0) & 2) != 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffd;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

