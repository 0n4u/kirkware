/* Ghidra decompilation of payload RVA 0x1F8FB0.
   Recorded boundary 657 bytes; Ghidra body 657 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001f8fb0(longlong param_1,float *param_2,float param_3,uint param_4,int param_5)

{
  float fVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  float *pfVar13;
  longlong lVar14;
  
  if (_DAT_00683220 <= param_3) {
    iVar4 = FUN_001f75c0(_DAT_00683220,param_3);
    bVar3 = false;
    iVar7 = (int)(0x30 / (longlong)iVar4);
    uVar11 = 0x30 / (longlong)iVar4 & 0xffffffff;
    if (iVar7 < 1) {
      uVar12 = 1;
      iVar4 = param_5 - param_4;
      uVar11 = 1;
      iVar7 = -iVar4;
      if (0 < iVar4) {
        iVar7 = iVar4;
      }
      iVar7 = iVar7 + 1;
    }
    else {
      if (0xc < iVar7) {
        uVar11 = 0xc;
      }
      iVar7 = param_5 - param_4;
      uVar12 = (uint)uVar11;
      iVar4 = -iVar7;
      if (0 < iVar7) {
        iVar4 = iVar7;
      }
      iVar7 = iVar4 + 1;
      if (1 < (int)uVar12) {
        iVar7 = iVar4 / (int)uVar12 + 1;
        if (0 < iVar4 % (int)uVar12) {
          iVar7 = iVar4 / (int)uVar12 + 2;
          bVar3 = true;
          if (0 < iVar4) {
            uVar11 = (ulonglong)(uVar12 - (int)(uVar12 - iVar4 % (int)uVar12) / 2);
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
      FUN_001df040(param_1 + 0x78,iVar2);
    }
    *(int *)(param_1 + 0x78) = iVar7;
    pfVar13 = (float *)(*(longlong *)(param_1 + 0x80) + (longlong)iVar4 * 8);
    uVar8 = param_4;
    if ((0x2f < param_4) && (uVar8 = (int)param_4 % 0x30, (int)uVar8 < 0)) {
      uVar8 = uVar8 + 0x30;
    }
    lVar10 = (longlong)(int)uVar8;
    lVar14 = (longlong)(int)uVar11;
    if (param_5 < (int)param_4) {
      do {
        lVar6 = lVar10 + 0x30;
        if (-1 < lVar10) {
          lVar6 = lVar10;
        }
        param_4 = param_4 - (int)uVar11;
        uVar11 = (ulonglong)uVar12;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + lVar6 * 8);
        lVar10 = lVar6 - lVar14;
        *pfVar13 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + lVar6 * 8) + *param_2
        ;
        pfVar13[1] = fVar1 * param_3 + param_2[1];
        pfVar13 = pfVar13 + 2;
        lVar14 = (longlong)(int)uVar12;
      } while (param_5 <= (int)param_4);
    }
    else {
      do {
        lVar6 = lVar10 + -0x30;
        if (lVar10 < 0x30) {
          lVar6 = lVar10;
        }
        param_4 = param_4 + (int)uVar11;
        uVar11 = (ulonglong)uVar12;
        lVar10 = lVar6 + lVar14;
        fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + lVar6 * 8);
        *pfVar13 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + lVar6 * 8) + *param_2
        ;
        pfVar13[1] = fVar1 * param_3 + param_2[1];
        pfVar13 = pfVar13 + 2;
        lVar14 = (longlong)(int)uVar12;
      } while ((int)param_4 <= param_5);
    }
    if (bVar3) {
      param_5 = param_5 % 0x30;
      iVar4 = param_5 + 0x30;
      if (-1 < param_5) {
        iVar4 = param_5;
      }
      fVar1 = *(float *)(*(longlong *)(param_1 + 0x38) + 0x44 + (longlong)iVar4 * 8);
      *pfVar13 = param_3 * *(float *)(*(longlong *)(param_1 + 0x38) + 0x40 + (longlong)iVar4 * 8) +
                 *param_2;
      pfVar13[1] = fVar1 * param_3 + param_2[1];
    }
    return;
  }
  piVar9 = (int *)(param_1 + 0x78);
  iVar4 = *(int *)(param_1 + 0x7c);
  if (*piVar9 == iVar4) {
    iVar7 = *piVar9 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar7 < iVar4) {
      iVar7 = iVar4;
    }
    FUN_001df040(piVar9,iVar7);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x80) + (longlong)*piVar9 * 8) = *(undefined8 *)param_2;
  *piVar9 = *piVar9 + 1;
  return;
}

