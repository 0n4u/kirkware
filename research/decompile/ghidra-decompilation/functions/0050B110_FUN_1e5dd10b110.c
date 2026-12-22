/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b110
 * RVA: 0x50B110
 * Ghidra symbol: FUN_1e5dd10b110
 * Signature: undefined FUN_1e5dd10b110(void)
 */

undefined8 FUN_1e5dd10b110(longlong *param_1,ulonglong param_2)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  if (param_2 < 0x2711) {
    if (*(ushort *)((longlong)param_1 + 10) <= param_2) {
      uVar1 = FUN_1e5dd108180();
      return uVar1;
    }
    lVar3 = (ulonglong)*(ushort *)((longlong)param_1 + 10) - 1;
    if (lVar3 != 0) {
      plVar2 = (longlong *)(*param_1 + lVar3 * 8);
      do {
        if (*plVar2 != 0) break;
        plVar2 = plVar2 + -1;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    uVar4 = lVar3 + 1U;
    if (lVar3 + 1U < param_2) {
      uVar4 = param_2;
    }
    lVar3 = _calloc_base(uVar4,8);
    if (lVar3 != 0) {
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar3,*param_1,uVar4 * 8);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *(short *)((longlong)param_1 + 10) = (short)uVar4;
      *param_1 = lVar3;
      return 0;
    }
  }
  return 0xfffffff0;
}

