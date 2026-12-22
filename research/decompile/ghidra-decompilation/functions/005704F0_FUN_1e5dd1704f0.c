/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1704f0
 * RVA: 0x5704F0
 * Ghidra symbol: FUN_1e5dd1704f0
 * Signature: undefined FUN_1e5dd1704f0(void)
 */

void FUN_1e5dd1704f0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 1) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xfffffffe;
    thunk_FUN_1e5dcc2a450(*(undefined8 *)(param_2 + 0x170));
  }
  return;
}

