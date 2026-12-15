/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd18969d
 * RVA: 0x58969D
 * Ghidra symbol: FUN_1e5dd18969d
 * Signature: undefined FUN_1e5dd18969d(void)
 */

void FUN_1e5dd18969d(undefined8 param_1,longlong param_2)

{
  if (*(longlong *)(param_2 + 0x20) == 0) {
    __acrt_stdio_free_stream(*(undefined8 *)(param_2 + 0x40));
  }
  FUN_1e5dd0cc084(*(undefined8 *)(param_2 + 0x40));
  return;
}

