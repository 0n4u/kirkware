/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdca910
 * RVA: 0x1CA910
 * Ghidra symbol: FUN_1e5dcdca910
 * Signature: undefined FUN_1e5dcdca910(void)
 */

void FUN_1e5dcdca910(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  short sVar3;
  int iVar4;
  int *piVar5;
  
  lVar2 = DAT_1e5dd3ea8c8;
  if ((param_1 != 0) && (DAT_1e5dd3ea8c8 != 0)) {
    piVar1 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar5 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
    if (*piVar5 != *piVar1) {
      iVar4 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      sVar3 = (short)iVar4 +
              ((short)(iVar4 / 6) + (short)(iVar4 >> 0x1f) +
              (short)(((longlong)iVar4 / 6 + ((longlong)iVar4 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6
      ;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar3;
      piVar5 = (int *)(lVar2 + 0x6074 + (longlong)sVar3 * 8);
      *piVar5 = *piVar1;
      piVar5[1] = 0;
    }
    *(short *)((longlong)piVar5 + 6) = *(short *)((longlong)piVar5 + 6) + 1;
    piVar1 = (int *)(lVar2 + 0x606c);
    *piVar1 = *piVar1 + 1;
  }
  thunk_FUN_1e5dd0e06e0(param_1);
  return;
}

