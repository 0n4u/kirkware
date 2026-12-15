/* Ghidra decompilation of payload RVA 0x4E6BC0.
   Recorded boundary 40 bytes; Ghidra body 40 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004e6bc0(longlong param_1,longlong param_2)

{
  undefined4 *puVar1;
  
  if ((param_1 == 0) || (param_2 == 0)) {
    puVar1 = (undefined4 *)FUN_004c5c70();
    *puVar1 = 0x16;
    FUN_004c1fd4();
  }
  return 0x7fffffff;
}

