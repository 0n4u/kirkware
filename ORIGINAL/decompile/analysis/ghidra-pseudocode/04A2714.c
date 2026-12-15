/* Ghidra decompilation of payload RVA 0x4A2714.
   Recorded boundary 59 bytes; Ghidra body 59 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004a2714(ulonglong *param_1)

{
  ulonglong uVar1;
  
  uVar1 = FUN_004a2818();
  *param_1 = uVar1 / 10000000;
  *(int *)(param_1 + 1) = ((int)uVar1 + (int)(uVar1 / 10000000) * -10000000) * 100;
  return;
}

