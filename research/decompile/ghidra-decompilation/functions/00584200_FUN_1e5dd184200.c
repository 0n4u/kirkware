/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd184200
 * RVA: 0x584200
 * Ghidra symbol: FUN_1e5dd184200
 * Signature: undefined FUN_1e5dd184200(void)
 */

void FUN_1e5dd184200(undefined8 param_1,longlong param_2)

{
  if ((*(uint *)(param_2 + 0x220) & 0x1000) != 0) {
    *(uint *)(param_2 + 0x220) = *(uint *)(param_2 + 0x220) & 0xffffefff;
    thunk_FUN_1e5dcc10ce0(param_2 + 0x70);
  }
  return;
}

