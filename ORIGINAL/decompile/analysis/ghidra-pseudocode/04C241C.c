/* Ghidra decompilation of payload RVA 0x4C241C.
   Recorded boundary 41 bytes; Ghidra body 41 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


uint FUN_004c241c(void)

{
  longlong lVar1;
  uint uVar2;
  
  lVar1 = FUN_004de8b8();
  uVar2 = *(int *)(lVar1 + 0x28) * 0x343fd + 0x269ec3;
  *(uint *)(lVar1 + 0x28) = uVar2;
  return uVar2 >> 0x10 & 0x7fff;
}

