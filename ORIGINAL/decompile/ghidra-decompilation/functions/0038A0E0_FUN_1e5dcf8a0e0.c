/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf8a0e0
 * RVA: 0x38A0E0
 * Ghidra symbol: FUN_1e5dcf8a0e0
 * Signature: undefined FUN_1e5dcf8a0e0(void)
 */

void FUN_1e5dcf8a0e0(longlong *param_1,longlong param_2,ushort param_3,undefined4 param_4)

{
  int *piVar1;
  byte *pbVar2;
  int iVar3;
  ulonglong uVar4;
  bool bVar5;
  
  uVar4 = (ulonglong)param_3;
  if (*(short *)((longlong)param_1 + 0x1ce) != 0) {
    iVar3 = *(int *)(*(longlong *)(*param_1 + 0x90) + 0x78);
    if (iVar3 == 0x28) {
      bVar5 = *(char *)((longlong)param_1 + 0x39b) == '\0';
    }
    else {
      bVar5 = iVar3 == 0x23;
    }
    if (bVar5) {
      iVar3 = FUN_1e5dcf77650(param_4,(int)*(short *)((longlong)param_1 + 0x1ce),(int)param_1[0x68])
      ;
      piVar1 = (int *)(*(longlong *)(param_2 + 0x18) + uVar4 * 8);
      *piVar1 = *piVar1 + iVar3;
    }
    pbVar2 = (byte *)(*(longlong *)(param_2 + 0x28) + uVar4);
    *pbVar2 = *pbVar2 | 8;
  }
  if ((short)param_1[0x3a] != 0) {
    if ((((*(int *)(*(longlong *)(*param_1 + 0x90) + 0x78) != 0x28) ||
         (*(char *)((longlong)param_1 + 0x39b) == '\0')) ||
        (*(char *)((longlong)param_1 + 0x39c) == '\0')) ||
       (*(char *)((longlong)param_1 + 0x39d) == '\0')) {
      iVar3 = FUN_1e5dcf77650(param_4,(int)(short)param_1[0x3a],(int)param_1[0x68]);
      piVar1 = (int *)(*(longlong *)(param_2 + 0x18) + 4 + uVar4 * 8);
      *piVar1 = *piVar1 + iVar3;
    }
    pbVar2 = (byte *)(*(longlong *)(param_2 + 0x28) + uVar4);
    *pbVar2 = *pbVar2 | 0x10;
  }
  return;
}

