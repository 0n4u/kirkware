/* Ghidra decompilation of payload RVA 0x4EF250.
   Recorded boundary 32 bytes; Ghidra body 32 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004ef250(undefined4 *param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_004eeb10();
  *param_1 = uVar1;
  uVar1 = FUN_004eec00();
  param_1[1] = uVar1;
  return 0;
}

