/* Ghidra decompilation of payload RVA 0x1C77F0.
   Recorded boundary 291 bytes; Ghidra body 291 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c77f0(int param_1,uint param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  float fVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  
  lVar9 = _DAT_007ea8c8;
  lVar12 = (longlong)param_1;
  piVar1 = (int *)(_DAT_007ea8c8 + 0x4a70);
  iVar10 = *(int *)(_DAT_007ea8c8 + 0x4a74);
  puVar3 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar12 * 0x10);
  uVar5 = *puVar3;
  uVar7 = *(undefined8 *)(puVar3 + 1);
  uVar6 = puVar3[3];
  if (*piVar1 == iVar10) {
    iVar11 = *piVar1 + 1;
    if (iVar10 == 0) {
      iVar10 = 8;
    }
    else {
      iVar10 = iVar10 / 2 + iVar10;
    }
    if (iVar11 < iVar10) {
      iVar11 = iVar10;
    }
    FUN_001df200(piVar1,iVar11);
  }
  fVar8 = _DAT_00683174;
  iVar10 = *piVar1;
  lVar4 = *(longlong *)(lVar9 + 0x4a78);
  puVar2 = (undefined8 *)(lVar4 + (longlong)iVar10 * 0x14);
  *puVar2 = CONCAT44(uVar5,param_1);
  puVar2[1] = uVar7;
  *(undefined4 *)(lVar4 + 0x10 + (longlong)iVar10 * 0x14) = uVar6;
  *piVar1 = *piVar1 + 1;
  *(float *)(lVar9 + 0x39d4 + lVar12 * 0x10) = (float)(param_2 & 0xff) * fVar8;
  *(float *)(lVar9 + 0x39d8 + lVar12 * 0x10) = (float)(param_2 >> 8 & 0xff) * fVar8;
  *(float *)(lVar9 + 0x39dc + lVar12 * 0x10) = (float)(param_2 >> 0x10 & 0xff) * fVar8;
  *(float *)(lVar9 + 0x39e0 + lVar12 * 0x10) = (float)(param_2 >> 0x18) * fVar8;
  return;
}

