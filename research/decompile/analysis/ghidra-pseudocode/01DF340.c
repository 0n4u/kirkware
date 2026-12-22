/* Ghidra decompilation of payload RVA 0x1DF340.
   Recorded boundary 193 bytes; Ghidra body 193 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_001df340(int *param_1,longlong param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  iVar3 = param_1[1];
  lVar6 = param_2 - *(longlong *)(param_1 + 2) >> 4;
  if (*param_1 == iVar3) {
    iVar4 = *param_1 + 1;
    if (iVar3 == 0) {
      iVar3 = 8;
    }
    else {
      iVar3 = iVar3 / 2 + iVar3;
    }
    if (iVar4 < iVar3) {
      iVar4 = iVar3;
    }
    FUN_001dfca0(param_1,iVar4);
  }
  if (lVar6 < *param_1) {
    lVar5 = lVar6 * 0x10 + *(longlong *)(param_1 + 2);
    FUN_0056b4d0(lVar5 + 0x10,lVar5,(*param_1 - lVar6) * 0x10);
  }
  uVar2 = param_3[1];
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 2) + lVar6 * 0x10);
  *puVar1 = *param_3;
  puVar1[1] = uVar2;
  *param_1 = *param_1 + 1;
  return *(longlong *)(param_1 + 2) + lVar6 * 0x10;
}

