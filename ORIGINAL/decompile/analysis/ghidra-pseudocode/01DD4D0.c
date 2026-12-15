/* Ghidra decompilation of payload RVA 0x1DD4D0.
   Recorded boundary 196 bytes; Ghidra body 196 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001dd4d0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  piVar1 = (int *)(param_1 + 0x5fc0);
  if (*(longlong *)(param_1 + 0x5fb8) == 0) {
    FUN_001c7680(piVar1);
  }
  else {
    iVar2 = *(int *)(param_1 + 0x5fc4);
    if (iVar2 < 0) {
      iVar2 = iVar2 / 2 + iVar2;
      iVar4 = 0;
      if (0 < iVar2) {
        iVar4 = iVar2;
      }
      FUN_001df410(piVar1,iVar4);
    }
    *piVar1 = 0;
    FUN_001c7680(piVar1,param_2,param_3);
    iVar2 = *piVar1 + -1;
    if (*piVar1 == 0) {
      iVar2 = 0;
    }
    lVar3 = 0x7ea17c;
    if (*(longlong *)(param_1 + 0x5fc8) != 0) {
      lVar3 = *(longlong *)(param_1 + 0x5fc8);
    }
    FUN_004cc400(lVar3,1,(longlong)iVar2,*(undefined8 *)(param_1 + 0x5fb8));
  }
  return;
}

