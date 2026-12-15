/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10ac10
 * RVA: 0x50AC10
 * Ghidra symbol: FUN_1e5dd10ac10
 * Signature: undefined FUN_1e5dd10ac10(void)
 */

undefined4 FUN_1e5dd10ac10(longlong *param_1,ulonglong param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  ushort *puVar3;
  
  if (param_2 == 0) {
    if (param_1 != (longlong *)0x0) {
      if (*param_1 != 0) {
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *(undefined4 *)(param_1 + 1) = 1;
      *param_1 = 0;
    }
    return 0;
  }
  lVar1 = *param_1;
  if (*(ushort *)((longlong)param_1 + 10) != param_2) {
    if (lVar1 != 0) {
      FUN_1e5dd1016d0(lVar1,(ulonglong)*(ushort *)((longlong)param_1 + 10) * 8);
    }
    puVar3 = (ushort *)((longlong)param_1 + 10);
    uVar2 = 0;
    *(undefined4 *)(param_1 + 1) = 1;
    *param_1 = 0;
    if (param_2 < 0x2711) {
      if (param_2 != 0) {
        lVar1 = _calloc_base(param_2,8);
        if (lVar1 == 0) {
          uVar2 = 0xfffffff0;
        }
        else {
          if (*param_1 != 0) {
            FUN_1e5dd16b4d0(lVar1,*param_1,(ulonglong)*puVar3 << 3);
            FUN_1e5dd1016d0(*param_1,(ulonglong)*puVar3 << 3);
          }
          *puVar3 = (ushort)param_2;
          *param_1 = lVar1;
        }
      }
    }
    else {
      uVar2 = 0xfffffff0;
    }
    return uVar2;
  }
  FUN_1e5dd16b110(lVar1,0,param_2 * 8);
  *(undefined2 *)(param_1 + 1) = 1;
  return 0;
}

