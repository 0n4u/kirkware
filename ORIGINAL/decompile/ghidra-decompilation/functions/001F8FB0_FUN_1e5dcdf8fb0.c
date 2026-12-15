/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf8fb0
 * RVA: 0x1F8FB0
 * Ghidra symbol: FUN_1e5dcdf8fb0
 * Signature: undefined FUN_1e5dcdf8fb0(void)
 */

void FUN_1e5dcdf8fb0(longlong param_1,float *param_2,float param_3,uint param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  float *pfVar12;
  longlong lVar13;
  
  if (0.5 <= param_3) {
    iVar4 = FUN_1e5dcdf75c0(0x3f000000,param_3);
    bVar3 = false;
    iVar7 = (int)(0x30 / (longlong)iVar4);
    uVar10 = 0x30 / (longlong)iVar4 & 0xffffffff;
    if (iVar7 < 1) {
      uVar11 = 1;
      uVar10 = 1;
      iVar7 = -(param_5 - param_4);
      if (iVar7 < 0) {
        iVar7 = param_5 - param_4;
      }
      iVar7 = iVar7 + 1;
    }
    else {
      if (0xc < iVar7) {
        uVar10 = 0xc;
      }
      uVar11 = (uint)uVar10;
      iVar4 = -(param_5 - param_4);
      if (iVar4 < 0) {
        iVar4 = param_5 - param_4;
      }
      iVar7 = iVar4 + 1;
      if (1 < (int)uVar11) {
        iVar7 = iVar4 / (int)uVar11 + 1;
        if (0 < iVar4 % (int)uVar11) {
          iVar7 = iVar4 / (int)uVar11 + 2;
          bVar3 = true;
          if (0 < iVar4) {
            uVar10 = (ulonglong)(uVar11 - (int)(uVar11 - iVar4 % (int)uVar11) / 2);
          }
        }
      }
    }
    iVar4 = *(int *)(param_1 + 0x78);
    iVar7 = iVar4 + iVar7;
    iVar5 = *(int *)(param_1 + 0x7c);
    if (iVar5 < iVar7) {
      if (iVar5 == 0) {
        iVar5 = 8;
      }
      else {
        iVar5 = iVar5 / 2 + iVar5;
      }
      iVar2 = iVar7;
      if (iVar7 < iVar5) {
        iVar2 = iVar5;
      }
      FUN_1e5dcddf040(param_1 + 0x78,iVar2);
    }
    *(int *)(param_1 + 0x78) = iVar7;
    pfVar12 = (float *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar4 * 8);
    uVar8 = param_4;
    if ((0x2f < param_4) && (uVar8 = (int)param_4 % 0x30, (int)uVar8 < 0)) {
      uVar8 = uVar8 + 0x30;
    }
    lVar9 = (longlong)(int)uVar8;
    lVar13 = (longlong)(int)uVar10;
    if (param_5 < (int)param_4) {
      do {
        lVar6 = lVar9 + 0x30;
        if (-1 < lVar9) {
          lVar6 = lVar9;
        }
        param_4 = param_4 - (int)uVar10;
        uVar10 = (ulonglong)uVar11;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + lVar6 * 8);
        lVar9 = lVar6 - lVar13;
        *pfVar12 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + lVar6 * 8) + *param_2
        ;
        pfVar12[1] = fVar1 * param_3 + param_2[1];
        pfVar12 = pfVar12 + 2;
        lVar13 = (longlong)(int)uVar11;
      } while (param_5 <= (int)param_4);
    }
    else {
      do {
        lVar6 = lVar9 + -0x30;
        if (lVar9 < 0x30) {
          lVar6 = lVar9;
        }
        param_4 = param_4 + (int)uVar10;
        uVar10 = (ulonglong)uVar11;
        lVar9 = lVar6 + lVar13;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + lVar6 * 8);
        *pfVar12 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + lVar6 * 8) + *param_2
        ;
        pfVar12[1] = fVar1 * param_3 + param_2[1];
        pfVar12 = pfVar12 + 2;
        lVar13 = (longlong)(int)uVar11;
      } while ((int)param_4 <= param_5);
    }
    if (bVar3) {
      param_5 = param_5 % 0x30;
      iVar4 = param_5 + 0x30;
      if (-1 < param_5) {
        iVar4 = param_5;
      }
      fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + (longlong)iVar4 * 8);
      *pfVar12 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + (longlong)iVar4 * 8) +
                 *param_2;
      pfVar12[1] = fVar1 * param_3 + param_2[1];
    }
    return;
  }
  FUN_1e5dcddf1a0(param_1 + 0x78);
  return;
}

