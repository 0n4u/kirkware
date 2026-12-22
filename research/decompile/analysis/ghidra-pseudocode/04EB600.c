/* Ghidra decompilation of payload RVA 0x4EB600.
   Recorded boundary 50 bytes; Ghidra body 50 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004eb600(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + param_2;
  if (param_1 != puVar1) {
    do {
      FUN_004e06e0(*param_1);
      param_1 = param_1 + 1;
    } while (param_1 != puVar1);
  }
  return;
}

