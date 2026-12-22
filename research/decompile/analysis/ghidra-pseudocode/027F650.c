/* Ghidra decompilation of payload RVA 0x27F650.
   Recorded boundary 234 bytes; Ghidra body 234 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0027f650(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = *param_1;
  if (lVar2 != 0) {
    lVar3 = param_1[1];
    for (; lVar2 != lVar3; lVar2 = lVar2 + 0x28) {
      FUN_00010ce0(lVar2);
    }
    lVar2 = *param_1;
    lVar3 = lVar2;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar2) / 0x28) * 0x28)) &&
       (lVar3 = *(longlong *)(lVar2 + -8), 0x1f < (lVar2 - lVar3) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290(lVar3);
  }
  *param_1 = param_2;
  param_1[1] = param_2 + param_3 * 0x28;
  param_1[2] = param_2 + param_4 * 0x28;
  return;
}

