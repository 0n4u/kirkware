/* Ghidra decompilation of payload RVA 0x1AF210.
   Recorded boundary 205 bytes; Ghidra body 205 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001af210(longlong param_1)

{
  code *pcVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = *(longlong *)(param_1 + 0x20);
  if (lVar3 != 0) {
    do {
      lVar3 = lVar3 + -1;
      *(longlong *)(param_1 + 0x20) = lVar3;
    } while (lVar3 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar3) {
      lVar3 = lVar3 + -1;
      lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar3 * 8);
      if (lVar2 != 0) {
        FUN_0049c290(lVar2,0x68);
      }
    }
    lVar3 = *(longlong *)(param_1 + 8);
    lVar2 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar2 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar2) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290(lVar2);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

