/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd66580
 * RVA: 0x166580
 * Ghidra symbol: FUN_1e5dcd66580
 * Signature: undefined FUN_1e5dcd66580(void)
 */

int FUN_1e5dcd66580(longlong param_1,int param_2,ulonglong param_3,ulonglong param_4)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  param_3 = param_3 & 0xffffffff;
  lVar1 = param_1 + param_3 * 2;
  if (param_2 == 0) {
    return *(int *)(param_1 + 0x324dc +
                   (((ulonglong)
                     *(ushort *)(param_1 + 0x33dd0 + (param_3 * 0x10 + (param_4 & 0xffffffff)) * 2)
                    ^ 0x7f0) >> 4) * 4) +
           *(int *)(param_1 + 0x324dc + (ulonglong)(*(ushort *)(lVar1 + 0x33d88) >> 4) * 4);
  }
  lVar2 = param_1 + param_3 * 2;
  iVar3 = *(int *)(param_1 + 0x324dc + (((ulonglong)*(ushort *)(lVar1 + 0x33d88) ^ 0x7f0) >> 4) * 4)
  ;
  if (param_2 == 1) {
    return iVar3 + *(int *)(param_1 + 0x324dc + (ulonglong)(*(ushort *)(lVar2 + 0x33da0) >> 4) * 4);
  }
  return *(int *)(param_1 + 0x324dc +
                 ((ulonglong)(*(ushort *)(param_1 + 0x33db8 + param_3 * 2) >> 4) ^
                 (ulonglong)((uint)((longlong)(ulonglong)(2 - param_2) >> 4) & 0x7f)) * 4) +
         *(int *)(param_1 + 0x324dc + (((ulonglong)*(ushort *)(lVar2 + 0x33da0) ^ 0x7f0) >> 4) * 4)
         + iVar3;
}

