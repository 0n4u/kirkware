/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd013f00
 * RVA: 0x413F00
 * Ghidra symbol: FUN_1e5dd013f00
 * Signature: undefined FUN_1e5dd013f00(void)
 */

void FUN_1e5dd013f00(longlong param_1,undefined1 *param_2,undefined8 param_3)

{
  *param_2 = 0;
  if (*(int *)(param_1 + 4) == 2) {
    inet_ntop(2,*(longlong *)(param_1 + 0x20) + 4,param_2,param_3);
    return;
  }
  if (*(int *)(param_1 + 4) == 0x17) {
    inet_ntop(0x17,*(longlong *)(param_1 + 0x20) + 8,param_2,param_3);
    return;
  }
  return;
}

