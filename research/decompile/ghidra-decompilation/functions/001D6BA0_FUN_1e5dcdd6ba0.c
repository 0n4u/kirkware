/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6ba0
 * RVA: 0x1D6BA0
 * Ghidra symbol: FUN_1e5dcdd6ba0
 * Signature: undefined FUN_1e5dcdd6ba0(void)
 */

void FUN_1e5dcdd6ba0(undefined8 param_1,float param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  
  lVar3 = DAT_1e5dd3ea8c8;
  iVar7 = 8;
  fVar9 = *(float *)(DAT_1e5dd3ea8c8 + 0x3944);
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  piVar1 = (int *)(lVar2 + 0x1c8);
  iVar4 = *(int *)(lVar2 + 0x1cc);
  fVar8 = (float)(int)((param_2 - (fVar9 + fVar9)) / 3.0);
  fVar10 = 1.0;
  if (1.0 <= fVar8) {
    fVar10 = fVar8;
  }
  fVar8 = (float)(int)(param_2 - (fVar10 + fVar9 + fVar10 + fVar9));
  fVar9 = 1.0;
  if (1.0 <= fVar8) {
    fVar9 = fVar8;
  }
  if (*piVar1 == iVar4) {
    iVar5 = *piVar1 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_1e5dcddfd30(piVar1,iVar5);
  }
  *(undefined4 *)(*(longlong *)(lVar2 + 0x1d0) + (longlong)*piVar1 * 4) =
       *(undefined4 *)(lVar2 + 0x1bc);
  iVar4 = *piVar1;
  iVar6 = iVar4 + 1;
  *piVar1 = iVar6;
  iVar5 = *(int *)(lVar2 + 0x1cc);
  if (iVar6 == iVar5) {
    iVar4 = iVar4 + 2;
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    if (iVar4 < iVar5) {
      iVar4 = iVar5;
    }
    FUN_1e5dcddfd30(piVar1,iVar4);
  }
  *(float *)(*(longlong *)(lVar2 + 0x1d0) + (longlong)*piVar1 * 4) = fVar9;
  *piVar1 = *piVar1 + 1;
  iVar4 = *(int *)(lVar2 + 0x1cc);
  if (*piVar1 == iVar4) {
    iVar5 = *piVar1 + 1;
    if (iVar4 != 0) {
      iVar7 = iVar4 + iVar4 / 2;
    }
    if (iVar5 < iVar7) {
      iVar5 = iVar7;
    }
    FUN_1e5dcddfd30(piVar1,iVar5);
  }
  *(float *)(*(longlong *)(lVar2 + 0x1d0) + (longlong)*piVar1 * 4) = fVar10;
  *piVar1 = *piVar1 + 1;
  *(float *)(lVar2 + 0x1bc) = fVar10;
  *(uint *)(lVar3 + 0x4998) = *(uint *)(lVar3 + 0x4998) & 0xfffffffe;
  return;
}

