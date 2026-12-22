/* Ghidra decompilation of payload RVA 0x4E9E40.
   Recorded boundary 32 bytes; Ghidra body 32 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_004e9e40(void)

{
  byte bVar1;
  
  bVar1 = (byte)_DAT_006f8b80 & 0x3f;
  return CONCAT71((int7)(_DAT_006f8b80 >> 8),
                  (_DAT_007e6318 ^ _DAT_006f8b80) >> bVar1 != 0 ||
                  (_DAT_007e6318 ^ _DAT_006f8b80) << 0x40 - bVar1 != 0);
}

