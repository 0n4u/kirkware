/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd661e0
 * RVA: 0x1661E0
 * Ghidra symbol: FUN_1e5dcd661e0
 * Signature: undefined FUN_1e5dcd661e0(void)
 */

void FUN_1e5dcd661e0(ushort *param_1,int param_2,uint param_3,int *param_4,longlong param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  ulonglong uVar12;
  
  uVar12 = ((ulonglong)*param_1 ^ 0x7f0) >> 4;
  iVar11 = *(int *)(param_5 + (ulonglong)(*param_1 >> 4) * 4);
  iVar1 = *(int *)(param_5 + (ulonglong)(param_1[1] >> 4) * 4);
  iVar2 = *(int *)(param_5 + (((ulonglong)param_1[1] ^ 0x7f0) >> 4) * 4);
  iVar3 = *(int *)(param_5 + uVar12 * 4);
  iVar4 = *(int *)(param_5 + uVar12 * 4);
  uVar12 = 0;
  piVar8 = param_4;
  do {
    uVar9 = (uint)uVar12;
    if (param_3 <= uVar9) {
      return;
    }
    iVar10 = 0;
    uVar7 = uVar9 | 8;
    do {
      uVar6 = uVar7 >> 1;
      uVar5 = uVar7 & 1;
      uVar7 = uVar7 >> 1;
      iVar10 = iVar10 + *(int *)(param_5 +
                                ((ulonglong)
                                 (param_1[(ulonglong)uVar6 + (ulonglong)(uint)(param_2 * 8) + 2] >>
                                 4) ^ (ulonglong)((uint)((longlong)(ulonglong)-uVar5 >> 4) & 0x7f))
                                * 4);
    } while (uVar7 != 1);
    uVar9 = uVar9 + 1;
    uVar12 = (ulonglong)uVar9;
    *piVar8 = iVar10 + iVar11;
    piVar8 = piVar8 + 1;
  } while (uVar9 < 8);
  if (uVar9 < 0x10) {
    piVar8 = param_4 + uVar12;
    do {
      uVar9 = (uint)uVar12;
      if (param_3 <= uVar9) {
        return;
      }
      iVar11 = 0;
      uVar7 = uVar9 - 8 | 8;
      do {
        uVar6 = uVar7 >> 1;
        uVar5 = uVar7 & 1;
        uVar7 = uVar7 >> 1;
        iVar11 = iVar11 + *(int *)(param_5 +
                                  ((ulonglong)
                                   (param_1[(ulonglong)uVar6 + (ulonglong)(uint)(param_2 * 8) + 0x82
                                           ] >> 4) ^
                                  (ulonglong)((uint)((longlong)(ulonglong)-uVar5 >> 4) & 0x7f)) * 4)
        ;
      } while (uVar7 != 1);
      uVar12 = (ulonglong)(uVar9 + 1);
      *piVar8 = iVar11 + iVar1 + iVar4;
      piVar8 = piVar8 + 1;
    } while (uVar9 + 1 < 0x10);
  }
  if ((uint)uVar12 < param_3) {
    param_4 = param_4 + uVar12;
    do {
      iVar11 = 0;
      uVar9 = (int)uVar12 - 0x10U | 0x100;
      do {
        uVar7 = uVar9 >> 1;
        uVar6 = uVar9 & 1;
        uVar9 = uVar9 >> 1;
        iVar11 = iVar11 + *(int *)(param_5 +
                                  ((ulonglong)(param_1[(ulonglong)uVar7 + 0x102] >> 4) ^
                                  (ulonglong)((uint)((longlong)(ulonglong)-uVar6 >> 4) & 0x7f)) * 4)
        ;
      } while (uVar9 != 1);
      uVar9 = (int)uVar12 + 1;
      uVar12 = (ulonglong)uVar9;
      *param_4 = iVar11 + iVar2 + iVar3;
      param_4 = param_4 + 1;
    } while (uVar9 < param_3);
  }
  return;
}

