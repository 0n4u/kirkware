/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd6af0
 * RVA: 0x1D6AF0
 * Ghidra symbol: FUN_1e5dcdd6af0
 * Signature: undefined FUN_1e5dcdd6af0(void)
 */

void FUN_1e5dcdd6af0(float param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  
  lVar3 = DAT_1e5dd3ea8c8;
  lVar2 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  piVar1 = (int *)(lVar2 + 0x1c8);
  iVar4 = *(int *)(lVar2 + 0x1cc);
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
  *piVar1 = *piVar1 + 1;
  if (param_1 == 0.0) {
    param_1 = *(float *)(lVar2 + 0x268);
  }
  *(float *)(lVar2 + 0x1bc) = param_1;
  *(uint *)(lVar3 + 0x4998) = *(uint *)(lVar3 + 0x4998) & 0xfffffffe;
  return;
}

