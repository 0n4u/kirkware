/* Ghidra decompilation of payload RVA 0x4CF7B0.
   Recorded boundary 85 bytes; Ghidra body 85 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_004cf7b0(short *param_1,short *param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((byte)(param_3 - 1U) < 2) {
    lVar1 = 0;
    lVar2 = lVar1;
    if (param_1 != param_2) {
      do {
        lVar1 = lVar2 + 1;
        if (*param_1 != 10) {
          lVar1 = lVar2;
        }
        param_1 = param_1 + 1;
        lVar2 = lVar1;
      } while (param_1 != param_2);
    }
    return lVar1 * 2;
  }
  lVar1 = 0;
  lVar2 = lVar1;
  if (param_1 != param_2) {
    do {
      lVar1 = lVar2 + 1;
      if ((char)*param_1 != '\n') {
        lVar1 = lVar2;
      }
      param_1 = (short *)((longlong)param_1 + 1);
      lVar2 = lVar1;
    } while (param_1 != param_2);
  }
  return lVar1;
}

