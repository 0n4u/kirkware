/* Ghidra decompilation of payload RVA 0x4DC1BC.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_004dc1bc(void)

{
  longlong lVar1;
  undefined8 *apuStackX_8 [4];
  
  lVar1 = FUN_004de8b8();
  apuStackX_8[0] = *(undefined8 **)(lVar1 + 0x90);
  FUN_004e07a0(lVar1,apuStackX_8);
  return *apuStackX_8[0];
}

