/* Ghidra decompilation of payload RVA 0x35F70.
   Recorded boundary 27 bytes; Ghidra body 27 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_00035f70(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  if (param_2 != param_3) {
    do {
      if (*(longlong *)(param_2 + 0x20) == param_4) break;
      param_2 = param_2 + 0x30;
    } while (param_2 != param_3);
  }
  *param_1 = param_2;
  return param_1;
}

