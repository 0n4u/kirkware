/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd108180
 * RVA: 0x508180
 * Ghidra symbol: FUN_1e5dd108180
 * Signature: undefined FUN_1e5dd108180(void)
 */

undefined8 FUN_1e5dd108180(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  
  if (10000 < param_2) {
    return 0xfffffff0;
  }
  if (*(ushort *)((longlong)param_1 + 10) < param_2) {
    lVar1 = _calloc_base(param_2,8);
    if (lVar1 == 0) {
      return 0xfffffff0;
    }
    if (*param_1 != 0) {
      FUN_1e5dd16b4d0(lVar1,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
    }
    *(short *)((longlong)param_1 + 10) = (short)param_2;
    *param_1 = lVar1;
  }
  return 0;
}

