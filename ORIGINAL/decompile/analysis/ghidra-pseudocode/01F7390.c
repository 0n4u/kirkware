/* Ghidra decompilation of payload RVA 0x1F7390.
   Recorded boundary 182 bytes; Ghidra body 182 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001f7390(int *param_1)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  
  iVar8 = param_1[1];
  uVar4 = *(undefined8 *)(param_1 + 0x26);
  iVar2 = param_1[0x28];
  iVar3 = param_1[4];
  uVar6 = *(undefined8 *)(param_1 + 0x22);
  uVar7 = *(undefined8 *)(param_1 + 0x24);
  if (*param_1 == iVar8) {
    iVar9 = *param_1 + 1;
    if (iVar8 == 0) {
      iVar8 = 8;
    }
    else {
      iVar8 = iVar8 / 2 + iVar8;
    }
    if (iVar9 < iVar8) {
      iVar9 = iVar8;
    }
    FUN_001dfa50(param_1,iVar9);
  }
  lVar10 = (longlong)*param_1 * 0x38;
  lVar5 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar10 + lVar5) = uVar6;
  ((undefined8 *)(lVar10 + lVar5))[1] = uVar7;
  puVar1 = (undefined8 *)(lVar10 + 0x10 + lVar5);
  *puVar1 = uVar4;
  puVar1[1] = CONCAT44(iVar3,iVar2);
  puVar1 = (undefined8 *)(lVar10 + 0x20 + lVar5);
  *puVar1 = 0;
  puVar1[1] = 0;
  *(undefined8 *)(lVar10 + 0x30 + lVar5) = 0;
  *param_1 = *param_1 + 1;
  return;
}

