/* Ghidra decompilation of payload RVA 0x4E3E60.
   Recorded boundary 51 bytes; Ghidra body 51 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004e3e60(int param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 1) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x21;
  }
  else if ((param_1 == 2) || (param_1 == 3)) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x22;
    return;
  }
  return;
}

