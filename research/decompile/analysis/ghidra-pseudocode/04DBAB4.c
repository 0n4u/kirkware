/* Ghidra decompilation of payload RVA 0x4DBAB4.
   Recorded boundary 47 bytes; Ghidra body 47 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004dbab4(void)

{
  longlong lVar1;
  longlong alStackX_8 [4];
  
  lVar1 = FUN_004de8b8();
  alStackX_8[0] = *(longlong *)(lVar1 + 0x90);
  FUN_004e07a0(lVar1,alStackX_8);
  return *(undefined4 *)(alStackX_8[0] + 0xc);
}

