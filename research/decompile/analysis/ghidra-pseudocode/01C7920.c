/* Ghidra decompilation of payload RVA 0x1C7920.
   Recorded boundary 187 bytes; Ghidra body 187 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001c7920(int param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  int iVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  undefined4 uVar14;
  
  lVar10 = _DAT_007ea8c8;
  lVar13 = (longlong)param_1;
  piVar1 = (int *)(_DAT_007ea8c8 + 0x4a70);
  iVar4 = *(int *)(_DAT_007ea8c8 + 0x4a74);
  puVar3 = (undefined4 *)(_DAT_007ea8c8 + 0x39d4 + lVar13 * 0x10);
  uVar6 = *puVar3;
  uVar14 = puVar3[1];
  uVar7 = puVar3[2];
  uVar8 = puVar3[3];
  if (*piVar1 == iVar4) {
    iVar12 = *piVar1 + 1;
    if (iVar4 == 0) {
      iVar11 = 8;
    }
    else {
      iVar11 = iVar4 / 2 + iVar4;
    }
    if (iVar12 < iVar11) {
      iVar12 = iVar11;
    }
    FUN_001df200(piVar1,iVar12,iVar4,param_4,uVar6,uVar7,param_1,uVar14,uVar8);
  }
  iVar4 = *piVar1;
  lVar5 = *(longlong *)(lVar10 + 0x4a78);
  puVar2 = (undefined8 *)(lVar5 + (longlong)iVar4 * 0x14);
  *puVar2 = CONCAT44(uVar6,param_1);
  puVar2[1] = CONCAT44(uVar7,uVar14);
  *(undefined4 *)(lVar5 + 0x10 + (longlong)iVar4 * 0x14) = uVar8;
  *piVar1 = *piVar1 + 1;
  uVar9 = param_2[1];
  puVar2 = (undefined8 *)(lVar10 + 0x39d4 + lVar13 * 0x10);
  *puVar2 = *param_2;
  puVar2[1] = uVar9;
  return;
}

