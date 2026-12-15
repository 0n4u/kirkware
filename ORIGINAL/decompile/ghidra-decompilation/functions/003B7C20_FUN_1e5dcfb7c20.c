/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfb7c20
 * RVA: 0x3B7C20
 * Ghidra symbol: FUN_1e5dcfb7c20
 * Signature: undefined FUN_1e5dcfb7c20(void)
 */

void FUN_1e5dcfb7c20(longlong param_1)

{
  if (*(char *)(param_1 + 0x48d4) != '\0') {
    *(undefined1 *)(param_1 + 0x48d5) = 1;
    FUN_1e5dcfb8300(param_1,*(undefined4 *)(param_1 + 0x4930),*(undefined4 *)(param_1 + 0x4934));
    if (*(char *)(param_1 + 0x4938) != '\0') {
      FUN_1e5dcfb8610(param_1,param_1 + 0x10,param_1 + 0x4910,*(undefined8 *)(param_1 + 0x4918),1);
    }
    *(undefined1 *)(param_1 + 0x48d7) = 1;
    *(undefined2 *)(param_1 + 0x48d4) = 0;
    *(undefined1 *)(param_1 + 0x4938) = 0;
  }
  return;
}

