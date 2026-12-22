/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd10a240
 * RVA: 0x50A240
 * Ghidra symbol: FUN_1e5dd10a240
 * Signature: undefined FUN_1e5dd10a240(void)
 */

undefined8 FUN_1e5dd10a240(longlong *param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  
  uVar1 = (uint)*(ushort *)((longlong)param_1 + 10);
  if (*(ushort *)((longlong)param_1 + 10) == 0) {
    lVar2 = _calloc_base(1,8);
    if (lVar2 == 0) {
      return 0xfffffff0;
    }
    if (*param_1 != 0) {
      FUN_1e5dd16b4d0(lVar2,*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
      FUN_1e5dd1016d0(*param_1,(ulonglong)*(ushort *)((longlong)param_1 + 10) << 3);
    }
    *(undefined2 *)((longlong)param_1 + 10) = 1;
    uVar1 = 1;
    *param_1 = lVar2;
  }
  FUN_1e5dd16b110(*param_1,0,(ulonglong)uVar1 << 3);
  lVar2 = param_2;
  if (param_2 < 0) {
    lVar2 = -param_2;
  }
  *(longlong *)*param_1 = lVar2;
  *(short *)(param_1 + 1) = (short)(param_2 >> 0x3f) * 2 + 1;
  return 0;
}

