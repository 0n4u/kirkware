/* Ghidra decompilation of payload RVA 0x1F77D0.
   Recorded boundary 124 bytes; Ghidra body 124 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001f77d0(int *param_1,undefined8 param_2)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  
  iVar1 = param_1[0x1b];
  if (param_1[0x1a] == iVar1) {
    iVar3 = param_1[0x1a] + 1;
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = iVar1 / 2 + iVar1;
    }
    if (iVar3 < iVar1) {
      iVar3 = iVar1;
    }
    FUN_001df040(param_1 + 0x1a,iVar3);
  }
  *(undefined8 *)(*(longlong *)(param_1 + 0x1c) + (longlong)param_1[0x1a] * 8) = param_2;
  param_1[0x1a] = param_1[0x1a] + 1;
  *(undefined8 *)(param_1 + 0x26) = param_2;
  iVar1 = *param_1;
  lVar2 = (longlong)iVar1 * 0x38 + *(longlong *)(param_1 + 2);
  if (*(int *)(lVar2 + -0x18) == 0) {
    if ((((1 < iVar1) && (iVar3 = FUN_0056bbf0(param_1 + 0x22,lVar2 + -0x70,0x1c), iVar3 == 0)) &&
        (*(int *)(lVar2 + -0x50) + *(int *)(lVar2 + -0x54) == *(int *)(lVar2 + -0x1c))) &&
       (*(longlong *)(lVar2 + -0x48) == 0)) {
      *param_1 = iVar1 + -1;
      return;
    }
  }
  else if (*(longlong *)(lVar2 + -0x28) != *(longlong *)(param_1 + 0x26)) {
    FUN_001f7390(param_1);
    return;
  }
  *(longlong *)(lVar2 + -0x28) = *(longlong *)(param_1 + 0x26);
  return;
}

