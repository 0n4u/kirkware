/* Ghidra decompilation of payload RVA 0x4E7E30.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004e7e30(double param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == 0.0) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x22;
  }
  return SUB84(param_1,0);
}

