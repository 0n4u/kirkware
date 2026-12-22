/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd107710
 * RVA: 0x507710
 * Ghidra symbol: FUN_1e5dd107710
 * Signature: undefined FUN_1e5dd107710(void)
 */

void FUN_1e5dd107710(longlong *param_1)

{
  if (param_1 != (longlong *)0x0) {
    if (*param_1 != 0) {
      FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
    }
    *param_1 = 0;
    *(undefined4 *)(param_1 + 1) = 1;
  }
  return;
}

