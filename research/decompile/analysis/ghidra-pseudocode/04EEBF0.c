/* Ghidra decompilation of payload RVA 0x4EEBF0.
   Recorded boundary 11 bytes; Ghidra body 11 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004eebf0(uint param_1)

{
  return (param_1 & 0x3f) << 0x18 | param_1;
}

