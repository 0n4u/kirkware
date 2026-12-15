/* Ghidra decompilation of payload RVA 0x368F0.
   Recorded boundary 31 bytes; Ghidra body 31 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000368f0(longlong param_1,ulonglong param_2)

{
  code *pcVar1;
  longlong lVar2;
  
  if (param_2 < 0x100) {
    return param_1 + param_2 * 0x100;
  }
  FUN_00015010();
  pcVar1 = (code *)swi(3);
  lVar2 = (*pcVar1)();
  return lVar2;
}

