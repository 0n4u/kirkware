/* Ghidra decompilation of payload RVA 0x4DE438.
   Recorded boundary 63 bytes; Ghidra body 63 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004de438(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  FUN_004dba18(*param_2);
  LOCK();
  **(int **)(*(longlong *)*param_3 + 0x88) = **(int **)(*(longlong *)*param_3 + 0x88) + 1;
  UNLOCK();
  FUN_004dba6c(*param_4);
  return;
}

