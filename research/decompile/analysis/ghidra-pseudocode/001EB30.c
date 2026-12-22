/* Ghidra decompilation of payload RVA 0x1EB30.
   Recorded boundary 155 bytes; Ghidra body 155 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong * FUN_0001eb30(longlong *param_1,longlong *param_2)

{
  longlong lVar1;
  code *pcVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (param_1 != param_2) {
    if (0xf < (ulonglong)param_1[3]) {
      lVar1 = *param_1;
      lVar4 = lVar1;
      if ((0xfff < param_1[3] + 1U) &&
         (lVar4 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar4) - 8U)) {
        FUN_004c2024(0,0,0,0,0);
        pcVar2 = (code *)swi(3);
        plVar3 = (longlong *)(*pcVar2)();
        return plVar3;
      }
      FUN_0049c290(lVar4);
    }
    param_1[3] = 0xf;
    param_1[2] = 0;
    *(undefined1 *)param_1 = 0;
    lVar1 = param_2[1];
    *param_1 = *param_2;
    param_1[1] = lVar1;
    lVar1 = param_2[3];
    param_1[2] = param_2[2];
    param_1[3] = lVar1;
    *(undefined1 *)param_2 = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
  }
  return param_1;
}

