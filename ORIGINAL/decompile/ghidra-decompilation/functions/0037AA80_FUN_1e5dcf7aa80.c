/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf7aa80
 * RVA: 0x37AA80
 * Ghidra symbol: FUN_1e5dcf7aa80
 * Signature: undefined FUN_1e5dcf7aa80(void)
 */

void FUN_1e5dcf7aa80(longlong param_1,longlong *param_2)

{
  if ((param_1 != 0) && (*(longlong *)(param_1 + 0x20) != 0)) {
    if (*param_2 != 0) {
      (**(code **)(*(longlong *)(param_1 + 0x30) + 0x10))();
    }
    *param_2 = 0;
    return;
  }
  *param_2 = 0;
  return;
}

