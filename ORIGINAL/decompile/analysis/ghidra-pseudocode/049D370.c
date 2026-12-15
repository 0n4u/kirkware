/* Ghidra decompilation of payload RVA 0x49D370.
   Recorded boundary 71 bytes; Ghidra body 71 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0049d370(undefined8 *param_1,undefined8 param_2)

{
  undefined8 uStack_18;
  undefined1 uStack_10;
  
  uStack_10 = 1;
  *param_1 = 0x590d98;
  param_1[1] = 0;
  param_1[2] = 0;
  uStack_18 = param_2;
  FUN_004bd930(&uStack_18);
  *param_1 = 0x5d1eb8;
  return param_1;
}

