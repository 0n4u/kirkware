/* Ghidra decompilation of payload RVA 0x212C00.
   Recorded boundary 99 bytes; Ghidra body 99 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_00212c00(longlong *param_1,int param_2,int param_3)

{
  ushort uVar1;
  longlong lVar2;
  int *piVar3;
  
  uVar1 = *(ushort *)(param_1[4] + (longlong)(param_2 + param_3) * 2);
  if (uVar1 == 10) {
    return _DAT_00683768;
  }
  lVar2 = *param_1;
  piVar3 = *(int **)(lVar2 + 0x3d78);
  if ((int)(uint)uVar1 < *piVar3) {
    return (*(float *)(lVar2 + 0x3d80) / (float)piVar3[5]) *
           *(float *)(*(longlong *)(piVar3 + 2) + (ulonglong)uVar1 * 4);
  }
  return (*(float *)(lVar2 + 0x3d80) / (float)piVar3[5]) * (float)piVar3[4];
}

