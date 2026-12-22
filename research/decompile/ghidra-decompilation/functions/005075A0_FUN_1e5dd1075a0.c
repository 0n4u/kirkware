/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd1075a0
 * RVA: 0x5075A0
 * Ghidra symbol: FUN_1e5dd1075a0
 * Signature: undefined FUN_1e5dd1075a0(void)
 */

undefined8
FUN_1e5dd1075a0(longlong *param_1,ulonglong param_2,undefined8 param_3,undefined8 param_4)

{
  longlong lVar1;
  undefined8 uVar2;
  ulonglong uVar3;
  ushort *puVar4;
  
  uVar3 = (ulonglong)((param_2 & 7) != 0) + (param_2 >> 3);
  if (uVar3 == 0) {
    if (param_1 != (longlong *)0x0) {
      if (*param_1 != 0) {
        FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      }
      *(undefined2 *)(param_1 + 1) = 1;
      *(ushort *)((longlong)param_1 + 10) = 0;
      *param_1 = 0;
    }
  }
  else {
    lVar1 = *param_1;
    if (*(ushort *)((longlong)param_1 + 10) == uVar3) {
      FUN_1e5dd16b110(lVar1,0,uVar3 * 8);
      *(undefined2 *)(param_1 + 1) = 1;
    }
    else {
      if (lVar1 != 0) {
        FUN_1e5dd1016d0(lVar1,(ulonglong)*(ushort *)((longlong)param_1 + 10) * 8);
      }
      puVar4 = (ushort *)((longlong)param_1 + 10);
      *(undefined2 *)(param_1 + 1) = 1;
      *(undefined2 *)((longlong)param_1 + 10) = 0;
      *param_1 = 0;
      if (10000 < uVar3) {
        return 0xfffffff0;
      }
      if (uVar3 != 0) {
        lVar1 = _calloc_base(uVar3,8);
        if (lVar1 == 0) {
          return 0xfffffff0;
        }
        if (*param_1 != 0) {
          FUN_1e5dd16b4d0(lVar1,*param_1,(ulonglong)*puVar4 << 3);
          FUN_1e5dd1016d0(*param_1,(ulonglong)*puVar4 << 3);
        }
        *param_1 = lVar1;
        *puVar4 = (ushort)uVar3;
      }
    }
  }
  if (param_2 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = FUN_1e5dd1294b0(*param_1,*(undefined2 *)((longlong)param_1 + 10),param_2,param_3,param_4
                           );
  }
  return uVar2;
}

