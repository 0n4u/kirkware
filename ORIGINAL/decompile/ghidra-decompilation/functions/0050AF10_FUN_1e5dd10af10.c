/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10af10
 * RVA: 0x50AF10
 * Ghidra symbol: FUN_1e5dd10af10
 * Signature: undefined FUN_1e5dd10af10(void)
 */

undefined8 FUN_1e5dd10af10(longlong *param_1,ulonglong param_2,byte param_3)

{
  ulonglong uVar1;
  ulonglong *puVar2;
  longlong lVar3;
  ulonglong uVar4;
  uint uVar5;
  
  uVar4 = param_2 >> 6;
  uVar5 = (uint)param_2 & 0x3f;
  if (1 < param_3) {
    return 0xfffffffc;
  }
  if ((ulonglong)*(ushort *)((longlong)param_1 + 10) << 6 <= param_2) {
    if (param_3 == 0) {
      return 0;
    }
    uVar1 = uVar4 + 1;
    if (10000 < uVar1) {
      return 0xfffffff0;
    }
    if (*(ushort *)((longlong)param_1 + 10) < uVar1) {
      lVar3 = _calloc_base(uVar1,8);
      if (lVar3 == 0) {
        return 0xfffffff0;
      }
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar3,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *(short *)((longlong)param_1 + 10) = (short)uVar1;
      *param_1 = lVar3;
    }
  }
  *(ulonglong *)(*param_1 + uVar4 * 8) = *(ulonglong *)(*param_1 + uVar4 * 8) & ~(1L << uVar5);
  puVar2 = (ulonglong *)(*param_1 + uVar4 * 8);
  *puVar2 = *puVar2 | (ulonglong)param_3 << (sbyte)uVar5;
  return 0;
}

