/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd13ac80
 * RVA: 0x53AC80
 * Ghidra symbol: FUN_1e5dd13ac80
 * Signature: undefined FUN_1e5dd13ac80(void)
 */

void FUN_1e5dd13ac80(longlong param_1)

{
  if (param_1 != 0) {
    if (*(longlong *)(param_1 + 0x70) != 0) {
      FUN_1e5dd15f540();
      thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x70));
      *(undefined8 *)(param_1 + 0x70) = 0;
    }
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0xd8));
    thunk_FUN_1e5dd0e06e0(*(undefined8 *)(param_1 + 0x80));
    FUN_1e5dd1016b0(param_1,0x1f0);
  }
  return;
}

