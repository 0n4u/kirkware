/* Ghidra decompilation of payload RVA 0xF3C0.
   Recorded boundary 15 bytes; Ghidra body 15 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0000f3c0(undefined8 *param_1)

{
  if (0xf < (ulonglong)param_1[3]) {
    return (undefined8 *)*param_1;
  }
  return param_1;
}

