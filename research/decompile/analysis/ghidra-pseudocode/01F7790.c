/* Ghidra decompilation of payload RVA 0x1F7790.
   Recorded boundary 61 bytes; Ghidra body 61 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001f7790(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  
  iVar1 = param_1[0x16];
  iVar4 = iVar1 + -1;
  param_1[0x16] = iVar4;
  if (iVar4 == 0) {
    lVar6 = *(longlong *)(param_1 + 0xe);
    iVar1 = *(int *)(lVar6 + 0x20);
    iVar4 = *(int *)(lVar6 + 0x24);
    iVar2 = *(int *)(lVar6 + 0x28);
    param_1[0x22] = *(int *)(lVar6 + 0x1c);
    param_1[0x23] = iVar1;
    param_1[0x24] = iVar4;
    param_1[0x25] = iVar2;
  }
  else {
    piVar5 = (int *)((longlong)(iVar1 + -2) * 0x10 + *(longlong *)(param_1 + 0x18));
    iVar1 = piVar5[1];
    iVar4 = piVar5[2];
    iVar2 = piVar5[3];
    param_1[0x22] = *piVar5;
    param_1[0x23] = iVar1;
    param_1[0x24] = iVar4;
    param_1[0x25] = iVar2;
  }
  iVar1 = *param_1;
  lVar6 = (longlong)iVar1 * 0x38 + *(longlong *)(param_1 + 2);
  if ((*(int *)(lVar6 + -0x18) == 0) ||
     ((*(longlong *)(lVar6 + -0x38) == *(longlong *)(param_1 + 0x22) &&
      (*(longlong *)(lVar6 + -0x30) == *(longlong *)(param_1 + 0x24))))) {
    if ((((*(int *)(lVar6 + -0x18) == 0) && (1 < iVar1)) &&
        (iVar4 = FUN_0056bbf0(param_1 + 0x22,lVar6 + -0x70,0x1c), iVar4 == 0)) &&
       ((*(int *)(lVar6 + -0x50) + *(int *)(lVar6 + -0x54) == *(int *)(lVar6 + -0x1c) &&
        (*(longlong *)(lVar6 + -0x48) == 0)))) {
      *param_1 = iVar1 + -1;
    }
    else {
      uVar3 = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(lVar6 + -0x38) = *(undefined8 *)(param_1 + 0x22);
      *(undefined8 *)(lVar6 + -0x30) = uVar3;
    }
  }
  else {
    FUN_001f7390(param_1);
  }
  return;
}

