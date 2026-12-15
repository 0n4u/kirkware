/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3b2a0
 * RVA: 0x23B2A0
 * Ghidra symbol: FUN_1e5dce3b2a0
 * Signature: undefined FUN_1e5dce3b2a0(void)
 */

int FUN_1e5dce3b2a0(longlong param_1,int param_2)

{
  int iVar1;
  ulonglong uVar2;
  float *pfVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  float fVar9;
  float fVar10;
  ulonglong uVar8;
  
  iVar1 = *(int *)(param_1 + 0xd0);
  uVar2 = 0;
  iVar6 = -1;
  fVar9 = 0.0;
  uVar8 = uVar2;
  if (iVar1 < 4) {
    if (iVar1 < 1) {
      return -1;
    }
    fVar10 = *(float *)(param_1 + 0x14);
    lVar5 = *(longlong *)(param_1 + 200);
  }
  else {
    lVar5 = *(longlong *)(param_1 + 200);
    fVar10 = *(float *)(param_1 + 0x14);
    iVar4 = 2;
    pfVar3 = (float *)(lVar5 + 8);
    do {
      if ((ABS(pfVar3[-2] - fVar10) < fVar9) || (iVar6 < 0)) {
        fVar9 = ABS(pfVar3[-2] - fVar10);
        iVar6 = (int)uVar8;
      }
      if ((ABS(pfVar3[-1] - fVar10) < fVar9) || (iVar6 < 0)) {
        iVar6 = iVar4 + -1;
        fVar9 = ABS(pfVar3[-1] - fVar10);
      }
      if ((ABS(*pfVar3 - fVar10) < fVar9) || (iVar6 < 0)) {
        fVar9 = ABS(*pfVar3 - fVar10);
        iVar6 = iVar4;
      }
      if ((ABS(pfVar3[1] - fVar10) < fVar9) || (iVar6 < 0)) {
        iVar6 = iVar4 + 1;
        fVar9 = ABS(pfVar3[1] - fVar10);
      }
      pfVar3 = pfVar3 + 4;
      uVar7 = (int)uVar8 + 4;
      uVar8 = (ulonglong)uVar7;
      iVar4 = iVar4 + 4;
    } while ((int)uVar7 < iVar1 + -3);
    uVar2 = (ulonglong)((iVar1 - 4U >> 2) + 1) << 2;
    if (iVar1 <= (int)uVar7) goto LAB_1e5dce3b3cb;
  }
  pfVar3 = (float *)(lVar5 + uVar2 * 4);
  do {
    if ((ABS(*pfVar3 - fVar10) < fVar9) || (iVar6 < 0)) {
      fVar9 = ABS(*pfVar3 - fVar10);
      iVar6 = (int)uVar8;
    }
    pfVar3 = pfVar3 + 1;
    uVar7 = (int)uVar8 + 1;
    uVar8 = (ulonglong)uVar7;
  } while ((int)uVar7 < iVar1);
LAB_1e5dce3b3cb:
  iVar4 = iVar6;
  if (0.001 < fVar9) {
    if (0 < param_2) {
      iVar4 = iVar1 + -1;
      if (iVar6 + 1 < iVar1) {
        iVar4 = iVar6 + 1;
      }
      return iVar4;
    }
    if ((param_2 < 0) && (iVar4 = iVar6 + -1, iVar6 + -1 < 0)) {
      iVar4 = 0;
    }
  }
  return iVar4;
}

