/* Ghidra decompilation of payload RVA 0x20360.
   Recorded boundary 107 bytes; Ghidra body 107 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00020360(longlong *param_1)

{
  longlong lVar1;
  code *pcVar2;
  longlong lVar3;
  
  lVar1 = *param_1;
  if (lVar1 != 0) {
    lVar3 = lVar1;
    if ((0xfff < (param_1[2] - lVar1 & 0xfffffffffffffff0U)) &&
       (lVar3 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar3) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar2 = (code *)swi(3);
      (*pcVar2)();
      return;
    }
    FUN_0049c290(lVar3);
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
  }
  return;
}

