/* Ghidra decompilation of payload RVA 0x49D6D8.
   Recorded boundary 39 bytes; Ghidra body 39 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


ulonglong FUN_0049d6d8(void)

{
  code *pcVar1;
  int iVar2;
  ulonglong uVar3;
  uint auStackX_8 [8];
  
  iVar2 = FUN_004db984(auStackX_8);
  if (iVar2 == 0) {
    return (ulonglong)auStackX_8[0];
  }
  FUN_0049d664(0x5d2478);
  pcVar1 = (code *)swi(3);
  uVar3 = (*pcVar1)();
  return uVar3;
}

