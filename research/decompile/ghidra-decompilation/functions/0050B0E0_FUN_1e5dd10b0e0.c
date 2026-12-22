/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b0e0
 * RVA: 0x50B0E0
 * Ghidra symbol: FUN_1e5dd10b0e0
 * Signature: undefined FUN_1e5dd10b0e0(void)
 */

undefined8 FUN_1e5dd10b0e0(undefined8 *param_1,undefined8 param_2)

{
  if (*(short *)((longlong)param_1 + 10) != 0) {
    FUN_1e5dd12a4a0(*param_1,*(short *)((longlong)param_1 + 10),param_2);
  }
  return 0;
}

