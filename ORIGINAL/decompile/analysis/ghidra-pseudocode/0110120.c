/* Ghidra decompilation of payload RVA 0x110120.
   Recorded boundary 196 bytes; Ghidra body 196 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00110120(longlong *param_1,longlong param_2,longlong param_3,longlong param_4)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *param_1;
  if (lVar3 != 0) {
    lVar2 = param_1[1];
    for (; lVar3 != lVar2; lVar3 = lVar3 + 0x40) {
      FUN_000ea930(lVar3);
    }
    lVar3 = *param_1;
    lVar2 = lVar3;
    if ((0xfff < (param_1[2] - lVar3 & 0xffffffffffffffc0U)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290(lVar2);
  }
  *param_1 = param_2;
  param_1[1] = param_3 * 0x40 + param_2;
  param_1[2] = param_4 * 0x40 + param_2;
  return;
}

