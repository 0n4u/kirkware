/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1700a0
 * RVA: 0x5700A0
 * Ghidra symbol: FUN_1e5dd1700a0
 * Signature: undefined FUN_1e5dd1700a0(void)
 */

void FUN_1e5dd1700a0(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0xa0) & 1) != 0) {
    *(uint *)(param_2 + 0xa0) = *(uint *)(param_2 + 0xa0) & 0xfffffffe;
    thunk_FUN_1e5dcc877e0(*(undefined8 *)(param_2 + 0x90));
  }
  return;
}

