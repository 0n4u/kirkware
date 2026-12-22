/* Ghidra decompilation of payload RVA 0x525A0.
   Recorded boundary 269 bytes; Ghidra body 269 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000525a0(longlong param_1)

{
  code *pcVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x20);
  if (lVar3 != 0) {
    do {
      lVar3 = *(longlong *)
               (*(longlong *)(param_1 + 8) +
               (lVar3 + *(longlong *)(param_1 + 0x18) + -1 & *(longlong *)(param_1 + 0x10) - 1U) * 8
               );
      uVar2 = *(uint *)(lVar3 + 0x38) & 3;
      if (uVar2 == 1) {
        lVar4 = *(longlong *)(lVar3 + 0x28);
LAB_000525f7:
        (*(code *)**(undefined8 **)(lVar3 + 0x30))(lVar4);
      }
      else {
        lVar4 = lVar3;
        if (uVar2 == 2) goto LAB_000525f7;
      }
      *(undefined8 *)(lVar3 + 0x38) = 0;
      lVar3 = *(longlong *)(param_1 + 0x20) + -1;
      *(longlong *)(param_1 + 0x20) = lVar3;
    } while (lVar3 != 0);
    *(undefined8 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 8) != 0) {
    lVar3 = *(longlong *)(param_1 + 0x10);
    while (0 < lVar3) {
      lVar3 = lVar3 + -1;
      lVar4 = *(longlong *)(*(longlong *)(param_1 + 8) + lVar3 * 8);
      if (lVar4 != 0) {
        FUN_0049c290(lVar4,0x40);
      }
    }
    lVar3 = *(longlong *)(param_1 + 8);
    lVar4 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    FUN_0049c290(lVar4);
    *(undefined8 *)(param_1 + 8) = 0;
    *(undefined8 *)(param_1 + 0x10) = 0;
  }
  return;
}

