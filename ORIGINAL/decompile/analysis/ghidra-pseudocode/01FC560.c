/* Ghidra decompilation of payload RVA 0x1FC560.
   Recorded boundary 212 bytes; Ghidra body 212 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001fc560(int *param_1,int *param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  undefined8 *puVar11;
  
  if (*param_1 == param_3) {
    return;
  }
  uVar4 = *(undefined8 *)(param_2 + 2);
  puVar11 = (undefined8 *)((longlong)*param_1 * 0x20 + *(longlong *)(param_1 + 4));
  *puVar11 = *(undefined8 *)param_2;
  puVar11[1] = uVar4;
  uVar4 = *(undefined8 *)(param_2 + 6);
  puVar11 = (undefined8 *)((longlong)*param_1 * 0x20 + 0x10 + *(longlong *)(param_1 + 4));
  *puVar11 = *(undefined8 *)(param_2 + 4);
  puVar11[1] = uVar4;
  *param_1 = param_3;
  puVar11 = (undefined8 *)((longlong)param_3 * 0x20 + *(longlong *)(param_1 + 4));
  uVar4 = puVar11[1];
  *(undefined8 *)param_2 = *puVar11;
  *(undefined8 *)(param_2 + 2) = uVar4;
  piVar1 = (int *)((longlong)param_3 * 0x20 + 0x10 + *(longlong *)(param_1 + 4));
  iVar8 = piVar1[1];
  iVar2 = piVar1[2];
  iVar3 = piVar1[3];
  param_2[4] = *piVar1;
  param_2[5] = iVar8;
  param_2[6] = iVar2;
  param_2[7] = iVar3;
  *(longlong *)(param_2 + 0x14) = *(longlong *)(param_2 + 6) + (longlong)param_2[4] * 2;
  if ((*param_2 != 0) &&
     (puVar11 = (undefined8 *)((longlong)*param_2 * 0x38 + *(longlong *)(param_2 + 2) + -0x38),
     puVar11 != (undefined8 *)0x0)) {
    if (*(int *)(puVar11 + 4) == 0) {
      uVar4 = *(undefined8 *)(param_2 + 0x24);
      *puVar11 = *(undefined8 *)(param_2 + 0x22);
      puVar11[1] = uVar4;
      puVar11[2] = *(undefined8 *)(param_2 + 0x26);
      *(int *)(puVar11 + 3) = param_2[0x28];
      return;
    }
    iVar8 = FUN_0056bbf0(puVar11,param_2 + 0x22,0x1c);
    if (iVar8 == 0) {
      return;
    }
  }
  iVar8 = param_2[1];
  uVar4 = *(undefined8 *)(param_2 + 0x26);
  iVar2 = param_2[0x28];
  iVar3 = param_2[4];
  uVar6 = *(undefined8 *)(param_2 + 0x22);
  uVar7 = *(undefined8 *)(param_2 + 0x24);
  if (*param_2 == iVar8) {
    iVar9 = *param_2 + 1;
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    if (iVar9 < iVar8) {
      iVar9 = iVar8;
    }
    FUN_001dfa50(param_2,iVar9);
  }
  lVar10 = (longlong)*param_2 * 0x38;
  lVar5 = *(longlong *)(param_2 + 2);
  *(undefined8 *)(lVar10 + lVar5) = uVar6;
  ((undefined8 *)(lVar10 + lVar5))[1] = uVar7;
  puVar11 = (undefined8 *)(lVar10 + 0x10 + lVar5);
  *puVar11 = uVar4;
  puVar11[1] = CONCAT44(iVar3,iVar2);
  puVar11 = (undefined8 *)(lVar10 + 0x20 + lVar5);
  *puVar11 = 0;
  puVar11[1] = 0;
  *(undefined8 *)(lVar10 + 0x30 + lVar5) = 0;
  *param_2 = *param_2 + 1;
  return;
}

