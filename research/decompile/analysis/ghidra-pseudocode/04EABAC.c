/* Ghidra decompilation of payload RVA 0x4EABAC.
   Recorded boundary 109 bytes; Ghidra body 109 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004eabac(void)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = FUN_004de8b8();
  if (((_DAT_006f945c & *(uint *)(lVar2 + 0x3a8)) == 0) ||
     (lVar3 = *(longlong *)(lVar2 + 0x90), lVar3 == 0)) {
    FUN_004dba18(4);
    lVar3 = FUN_004eac1c((longlong *)(lVar2 + 0x90),_DAT_007e5c98);
    FUN_004dba6c(4);
    if (lVar3 == 0) {
      FUN_004cebc4();
      pcVar1 = (code *)swi(3);
      lVar2 = (*pcVar1)();
      return lVar2;
    }
  }
  return lVar3;
}

