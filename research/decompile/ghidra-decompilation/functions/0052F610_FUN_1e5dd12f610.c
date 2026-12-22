/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12f610
 * RVA: 0x52F610
 * Ghidra symbol: FUN_1e5dd12f610
 * Signature: undefined FUN_1e5dd12f610(void)
 */

void FUN_1e5dd12f610(undefined1 *param_1)

{
  if (param_1 != (undefined1 *)0x0) {
    if (*(int *)(param_1 + 8) == 1) {
      FUN_1e5dd1103e0(param_1 + 0x10);
      FUN_1e5dd107710(param_1 + 0xd0);
      FUN_1e5dd110a80(param_1 + 0xe0);
      FUN_1e5dd110a80(param_1 + 0x110);
      FUN_1e5dd107710(param_1 + 0x140);
    }
    *param_1 = 0;
    *(undefined8 *)(param_1 + 4) = 0;
  }
  return;
}

