/* Ghidra decompilation of payload RVA 0x207F20.
   Recorded boundary 232 bytes; Ghidra body 232 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00207f20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  
  iVar1 = param_1[1];
  if (param_2 <= iVar1) {
    *param_1 = param_2;
    return;
  }
  if (iVar1 == 0) {
    iVar2 = 8;
  }
  else {
    iVar2 = iVar1 / 2 + iVar1;
  }
  iVar4 = param_2;
  if (param_2 < iVar2) {
    iVar4 = iVar2;
  }
  if (iVar1 < iVar4) {
    uVar3 = FUN_004cb000((longlong)iVar4 * 0x250);
    if (_DAT_007ea8c8 != 0) {
      FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
    }
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_0056b4d0(uVar3,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x250);
      FUN_001ca910(*(undefined8 *)(param_1 + 2));
    }
    *(undefined8 *)(param_1 + 2) = uVar3;
    param_1[1] = iVar4;
    *param_1 = param_2;
    return;
  }
  *param_1 = param_2;
  return;
}

