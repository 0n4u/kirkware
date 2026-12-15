/* Ghidra decompilation of payload RVA 0x877E0.
   Recorded boundary 113 bytes; Ghidra body 113 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000877e0(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  if (7 < (ulonglong)param_1[3]) {
    lVar1 = *param_1;
    lVar3 = lVar1;
    if ((0xfff < param_1[3] * 2 + 2U) &&
       (lVar3 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar3) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290(lVar3);
  }
  param_1[3] = 7;
  param_1[2] = 0;
  *(undefined2 *)param_1 = 0;
  return;
}

