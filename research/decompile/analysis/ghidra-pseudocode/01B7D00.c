/* Ghidra decompilation of payload RVA 0x1B7D00.
   Recorded boundary 88 bytes; Ghidra body 88 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 FUN_001b7d00(int param_1)

{
  longlong lVar1;
  code *pcVar2;
  undefined8 uVar3;
  
  if ((ulonglong)(longlong)param_1 < 0x81) {
    lVar1 = (longlong)param_1 * 0x28;
    if ((*(ulonglong *)(lVar1 + 0x7d4b10) == 0) || (*(ulonglong *)(lVar1 + 0x7d4b10) < 2)) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined8 *)
               (*(longlong *)(lVar1 + 0x7d4af8) +
               (*(longlong *)(lVar1 + 0x7d4b00) - 1U & *(ulonglong *)(lVar1 + 0x7d4b08)) * 8);
    }
    return uVar3;
  }
  FUN_00015010();
  pcVar2 = (code *)swi(3);
  uVar3 = (*pcVar2)();
  return uVar3;
}

