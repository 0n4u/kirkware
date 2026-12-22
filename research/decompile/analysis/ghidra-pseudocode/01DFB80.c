/* Ghidra decompilation of payload RVA 0x1DFB80.
   Recorded boundary 140 bytes; Ghidra body 140 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001dfb80(int *param_1,int param_2)

{
  undefined8 uVar1;
  
  if (param_1[1] < param_2) {
    uVar1 = FUN_004cb000((longlong)param_2 * 0x58);
    if (_DAT_007ea8c8 != 0) {
      FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0));
    }
    if (*(longlong *)(param_1 + 2) != 0) {
      FUN_0056b4d0(uVar1,*(longlong *)(param_1 + 2),(longlong)*param_1 * 0x58);
      FUN_001ca910(*(undefined8 *)(param_1 + 2));
    }
    *(undefined8 *)(param_1 + 2) = uVar1;
    param_1[1] = param_2;
  }
  return;
}

