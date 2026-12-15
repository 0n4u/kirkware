/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10b010
 * RVA: 0x50B010
 * Ghidra symbol: FUN_1e5dd10b010
 * Signature: undefined FUN_1e5dd10b010(void)
 */

undefined8 FUN_1e5dd10b010(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  
  lVar1 = FUN_1e5dd128ef0(*param_1,*(undefined2 *)((longlong)param_1 + 10));
  uVar3 = (ulonglong)*(ushort *)((longlong)param_1 + 10);
  uVar2 = lVar1 + param_2;
  if ((ulonglong)*(ushort *)((longlong)param_1 + 10) << 6 < uVar2) {
    uVar2 = (ulonglong)((uVar2 & 0x3f) != 0) + (uVar2 >> 6);
    if (10000 < uVar2) {
      return 0xfffffff0;
    }
    if (uVar3 < uVar2) {
      lVar1 = _calloc_base(uVar2,8);
      if (lVar1 == 0) {
        return 0xfffffff0;
      }
      if (*param_1 != 0) {
        FUN_1e5dd16b4d0(lVar1,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *(short *)((longlong)param_1 + 10) = (short)uVar2;
      uVar3 = uVar2 & 0xffff;
      *param_1 = lVar1;
    }
  }
  FUN_1e5dd12a3b0(*param_1,uVar3,param_2);
  return 0;
}

