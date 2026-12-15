/* Ghidra decompilation of payload RVA 0x4DE800.
   Recorded boundary 103 bytes; Ghidra body 103 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004de800(longlong param_1,longlong param_2)

{
  undefined *puVar1;
  
  if (*(longlong *)(param_1 + 0x90) != 0) {
    FUN_004eab04();
    puVar1 = *(undefined **)(param_1 + 0x90);
    if (((puVar1 != _DAT_007e5c98) && (puVar1 != &DAT_006f92a0)) && (*(int *)(puVar1 + 0x10) == 0))
    {
      FUN_004ea904();
    }
  }
  *(longlong *)(param_1 + 0x90) = param_2;
  if (param_2 != 0) {
    FUN_004ea878(param_2);
  }
  return;
}

