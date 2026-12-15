/* Ghidra decompilation of payload RVA 0x4A0268.
   Recorded boundary 70 bytes; Ghidra body 70 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004a0268(int param_1)

{
  code *pcVar1;
  undefined8 uVar2;
  undefined1 auStack_38 [48];
  
  uVar2 = FUN_000640d0();
  FUN_004a0128(auStack_38,*(undefined4 *)((longlong)param_1 * 4 + 0x5f1c18),uVar2,
               *(undefined8 *)((longlong)param_1 * 8 + 0x5f1be0));
  FUN_004be040(auStack_38,0x6f1ae8);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

