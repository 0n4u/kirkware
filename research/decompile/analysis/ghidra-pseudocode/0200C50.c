/* Ghidra decompilation of payload RVA 0x200C50.
   Recorded boundary 114 bytes; Ghidra body 114 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00200c50(longlong param_1,int param_2,undefined8 param_3)

{
  undefined8 uVar1;
  
  if (*(int *)(param_1 + 4) < param_2) {
    if (*(longlong *)(param_1 + 8) != 0) {
      FUN_001ca910();
    }
    uVar1 = FUN_004cb000((longlong)param_2 << 3);
    if (_DAT_007ea8c8 != 0) {
      FUN_001ca990(_DAT_007ea8c8 + 0x6068,*(undefined4 *)(_DAT_007ea8c8 + 0x3fa0),param_3,
                   (longlong)param_2 << 3);
    }
    *(undefined8 *)(param_1 + 8) = uVar1;
    *(int *)(param_1 + 4) = param_2;
  }
  return;
}

