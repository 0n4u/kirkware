/* Ghidra decompilation of payload RVA 0x49FCA8.
   Recorded boundary 123 bytes; Ghidra body 123 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0049fca8(longlong *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  
  if ((char *)*param_1 != param_2) {
    if ((char *)*param_1 != (char *)0x0) {
      FUN_004c58e0();
    }
    *param_1 = 0;
    if (param_2 != (char *)0x0) {
      cVar1 = *param_2;
      pcVar2 = param_2;
      while (cVar1 != '\0') {
        pcVar2 = pcVar2 + 1;
        cVar1 = *pcVar2;
      }
      lVar3 = FUN_004cb000(pcVar2 + (1 - (longlong)param_2));
      *param_1 = lVar3;
      if (lVar3 != 0) {
        FUN_0056b4d0(lVar3,param_2,pcVar2 + (1 - (longlong)param_2));
      }
    }
  }
  return param_1;
}

