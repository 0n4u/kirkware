/* Ghidra decompilation of payload RVA 0x4D85F0.
   Recorded boundary 55 bytes; Ghidra body 55 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004d85f0(void)

{
  byte bVar1;
  ulonglong uVar2;
  
  FUN_004dba18(0);
  bVar1 = (byte)_DAT_006f8b80 & 0x3f;
  uVar2 = _DAT_007e58c8 ^ _DAT_006f8b80;
  FUN_004dba6c(0);
  return uVar2 >> bVar1 | uVar2 << 0x40 - bVar1;
}

