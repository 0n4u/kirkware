/* Ghidra decompilation of payload RVA 0x1F7450.
   Recorded boundary 183 bytes; Ghidra body 183 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001f7450(int *param_1)

{
  int iVar1;
  undefined8 uVar2;
  int iVar3;
  longlong lVar4;
  
  iVar1 = *param_1;
  lVar4 = (longlong)iVar1 * 0x38 + *(longlong *)(param_1 + 2);
  if ((*(int *)(lVar4 + -0x18) == 0) ||
     ((*(longlong *)(lVar4 + -0x38) == *(longlong *)(param_1 + 0x22) &&
      (*(longlong *)(lVar4 + -0x30) == *(longlong *)(param_1 + 0x24))))) {
    if ((((*(int *)(lVar4 + -0x18) == 0) && (1 < iVar1)) &&
        (iVar3 = FUN_0056bbf0(param_1 + 0x22,lVar4 + -0x70,0x1c), iVar3 == 0)) &&
       ((*(int *)(lVar4 + -0x50) + *(int *)(lVar4 + -0x54) == *(int *)(lVar4 + -0x1c) &&
        (*(longlong *)(lVar4 + -0x48) == 0)))) {
      *param_1 = iVar1 + -1;
    }
    else {
      uVar2 = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(lVar4 + -0x38) = *(undefined8 *)(param_1 + 0x22);
      *(undefined8 *)(lVar4 + -0x30) = uVar2;
    }
  }
  else {
    FUN_001f7390(param_1);
  }
  return;
}

