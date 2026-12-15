/* Ghidra decompilation of payload RVA 0x36910.
   Recorded boundary 33 bytes; Ghidra body 33 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00036910(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_2 < 0x100) {
    return param_2 * 0x1b0 + param_1;
  }
  FUN_00015010();
  pcVar1 = (code *)swi(3);
  lVar2 = (*pcVar1)();
  return lVar2;
}

