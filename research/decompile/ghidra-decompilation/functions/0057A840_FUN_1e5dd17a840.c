/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd17a840
 * RVA: 0x57A840
 * Ghidra symbol: FUN_1e5dd17a840
 * Signature: undefined FUN_1e5dd17a840(void)
 */

void FUN_1e5dd17a840(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x30) & 0x200000) != 0) {
    *(uint *)(param_2 + 0x30) = *(uint *)(param_2 + 0x30) & 0xffdfffff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x100);
  }
  return;
}

