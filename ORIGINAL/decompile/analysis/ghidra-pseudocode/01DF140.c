/* Ghidra decompilation of payload RVA 0x1DF140.
   Recorded boundary 92 bytes; Ghidra body 92 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001df140(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  if (*param_1 == iVar1) {
    iVar2 = *param_1 + 1;
    if (iVar1 == 0) {
      iVar1 = 8;
    }
    else {
      iVar1 = iVar1 / 2 + iVar1;
    }
    if (iVar2 < iVar1) {
      iVar2 = iVar1;
    }
    FUN_001dfd30(param_1,iVar2);
  }
  *(undefined4 *)(*(longlong *)(param_1 + 2) + (longlong)*param_1 * 4) = *param_2;
  *param_1 = *param_1 + 1;
  return;
}

