/* Ghidra decompilation of payload RVA 0x281E80.
   Recorded boundary 106 bytes; Ghidra body 106 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00281e80(longlong param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  
  if (param_1 != param_2) {
    lVar1 = param_3 - param_1;
    do {
      *(undefined8 *)(lVar1 + 0x38 + param_1) = 0;
      FUN_000d4630(param_3,param_1);
      param_3 = param_3 + 0x40;
      param_1 = param_1 + 0x40;
    } while (param_1 != param_2);
  }
  return param_3;
}

