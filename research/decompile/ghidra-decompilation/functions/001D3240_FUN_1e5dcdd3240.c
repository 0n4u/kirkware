/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd3240
 * RVA: 0x1D3240
 * Ghidra symbol: FUN_1e5dcdd3240
 * Signature: undefined FUN_1e5dcdd3240(void)
 */

void FUN_1e5dcdd3240(char param_1)

{
  float *pfVar1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  
  lVar4 = DAT_1e5dd3ea8c8;
  uVar3 = *(uint *)(DAT_1e5dd3ea8c8 + 0x4990);
  if ((uVar3 & 4) == 0) {
    if (param_1 == '\0') goto LAB_1e5dcdd3288;
    pfVar1 = (float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    *(float *)(DAT_1e5dd3ea8c8 + 0x5e5c) = *pfVar1;
    *(float *)(lVar4 + 0x38f0) = *pfVar1 * *(float *)(lVar4 + 0x38f4);
  }
  *(uint *)(lVar4 + 0x4990) = uVar3 | 4;
LAB_1e5dcdd3288:
  piVar2 = (int *)(lVar4 + 0x4ab0);
  iVar5 = *(int *)(lVar4 + 0x4ab4);
  if (*piVar2 == iVar5) {
    iVar6 = *piVar2 + 1;
    if (iVar5 == 0) {
      iVar5 = 8;
    }
    else {
      iVar5 = iVar5 / 2 + iVar5;
    }
    if (iVar6 < iVar5) {
      iVar6 = iVar5;
    }
    FUN_1e5dcddfd30(piVar2,iVar6);
  }
  *(undefined4 *)(*(longlong *)(lVar4 + 0x4ab8) + (longlong)*piVar2 * 4) =
       *(undefined4 *)(lVar4 + 0x4990);
  *piVar2 = *piVar2 + 1;
  *(short *)(lVar4 + 0x5e60) = *(short *)(lVar4 + 0x5e60) + 1;
  return;
}

