/* Ghidra decompilation of payload RVA 0x4DC1F0.
   Recorded boundary 21 bytes; Ghidra body 21 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004dc1f0(char *param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  
  lVar2 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (lVar2 != param_2))) {
    lVar2 = lVar2 + 1;
    cVar1 = param_1[lVar2];
  }
  return;
}

