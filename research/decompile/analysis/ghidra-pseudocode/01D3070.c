/* Ghidra decompilation of payload RVA 0x1D3070.
   Recorded boundary 171 bytes; Ghidra body 171 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001d3070(longlong param_1)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  lVar5 = _DAT_007ea8c8;
  if ((param_1 == 0) && (param_1 = *(longlong *)(_DAT_007ea8c8 + 0x48), param_1 == 0)) {
    param_1 = **(longlong **)(*(longlong *)(_DAT_007ea8c8 + 0x38) + 0x60);
  }
  FUN_001d2fd0(param_1);
  piVar1 = (int *)(lVar5 + 0x4a90);
  iVar3 = *(int *)(lVar5 + 0x4a94);
  if (*piVar1 == iVar3) {
    iVar4 = *piVar1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001df040(piVar1,iVar4);
  }
  *(longlong *)(*(longlong *)(lVar5 + 0x4a98) + (longlong)*piVar1 * 8) = param_1;
  *piVar1 = *piVar1 + 1;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 8);
  piVar1 = *(int **)(*(longlong *)(lVar5 + 0x4048) + 0x298);
  iVar3 = piVar1[0x1b];
  if (piVar1[0x1a] == iVar3) {
    iVar4 = piVar1[0x1a] + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001df040(piVar1 + 0x1a,iVar4);
  }
  *(undefined8 *)(*(longlong *)(piVar1 + 0x1c) + (longlong)piVar1[0x1a] * 8) = uVar2;
  piVar1[0x1a] = piVar1[0x1a] + 1;
  *(undefined8 *)(piVar1 + 0x26) = uVar2;
  iVar3 = *piVar1;
  lVar5 = (longlong)iVar3 * 0x38 + *(longlong *)(piVar1 + 2);
  if (*(int *)(lVar5 + -0x18) == 0) {
    if ((((1 < iVar3) && (iVar4 = FUN_0056bbf0(piVar1 + 0x22,lVar5 + -0x70,0x1c), iVar4 == 0)) &&
        (*(int *)(lVar5 + -0x50) + *(int *)(lVar5 + -0x54) == *(int *)(lVar5 + -0x1c))) &&
       (*(longlong *)(lVar5 + -0x48) == 0)) {
      *piVar1 = iVar3 + -1;
      return;
    }
  }
  else if (*(longlong *)(lVar5 + -0x28) != *(longlong *)(piVar1 + 0x26)) {
    FUN_001f7390(piVar1);
    return;
  }
  *(longlong *)(lVar5 + -0x28) = *(longlong *)(piVar1 + 0x26);
  return;
}

