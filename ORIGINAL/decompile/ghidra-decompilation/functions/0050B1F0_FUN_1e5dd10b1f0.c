/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b1f0
 * RVA: 0x50B1F0
 * Ghidra symbol: FUN_1e5dd10b1f0
 * Signature: undefined FUN_1e5dd10b1f0(void)
 */

ulonglong FUN_1e5dd10b1f0(undefined8 *param_1)

{
  longlong lVar1;
  
  lVar1 = FUN_1e5dd128ef0(*param_1,*(undefined2 *)((longlong)param_1 + 10));
  return lVar1 + 7U >> 3;
}

