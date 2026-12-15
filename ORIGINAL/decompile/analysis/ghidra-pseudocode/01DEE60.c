/* Ghidra decompilation of payload RVA 0x1DEE60.
   Recorded boundary 127 bytes; Ghidra body 127 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001dee60(int *param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar4 = param_1[1];
  if (*param_1 == iVar4) {
    iVar5 = *param_1 + 1;
    if (iVar4 == 0) {
      iVar4 = 8;
    }
    else {
      iVar4 = iVar4 / 2 + iVar4;
    }
    if (iVar5 < iVar4) {
      iVar5 = iVar4;
    }
    FUN_001dfa50(param_1,iVar5);
  }
  uVar3 = param_2[1];
  lVar6 = (longlong)*param_1 * 0x38;
  lVar2 = *(longlong *)(param_1 + 2);
  *(undefined8 *)(lVar6 + lVar2) = *param_2;
  ((undefined8 *)(lVar6 + lVar2))[1] = uVar3;
  uVar3 = param_2[3];
  puVar1 = (undefined8 *)(lVar6 + 0x10 + lVar2);
  *puVar1 = param_2[2];
  puVar1[1] = uVar3;
  uVar3 = param_2[5];
  puVar1 = (undefined8 *)(lVar6 + 0x20 + lVar2);
  *puVar1 = param_2[4];
  puVar1[1] = uVar3;
  *(undefined8 *)(lVar6 + 0x30 + lVar2) = param_2[6];
  *param_1 = *param_1 + 1;
  return;
}

