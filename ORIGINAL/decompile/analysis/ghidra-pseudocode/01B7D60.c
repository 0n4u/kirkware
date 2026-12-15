/* Ghidra decompilation of payload RVA 0x1B7D60.
   Recorded boundary 97 bytes; Ghidra body 97 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_001b7d60(int param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  code *pcVar3;
  undefined8 uVar4;
  
  if ((ulonglong)(longlong)param_1 < 0x81) {
    lVar1 = (longlong)param_1 * 0x28;
    uVar2 = *(ulonglong *)(lVar1 + 0x7d4b10);
    if ((uVar2 == 0) || (uVar2 < 2)) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined8 *)
               (*(longlong *)(lVar1 + 0x7d4af8) +
               (*(longlong *)(lVar1 + 0x7d4b08) + (uVar2 - 1) & *(longlong *)(lVar1 + 0x7d4b00) - 1U
               ) * 8);
    }
    return uVar4;
  }
  FUN_00015010();
  pcVar3 = (code *)swi(3);
  uVar4 = (*pcVar3)();
  return uVar4;
}

