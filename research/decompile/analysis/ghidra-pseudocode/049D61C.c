/* Ghidra decompilation of payload RVA 0x49D61C.
   Recorded boundary 34 bytes; Ghidra body 34 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_0049d61c(undefined8 param_1)

{
  code *pcVar1;
  undefined1 auStack_28 [40];
  
  FUN_00244810(auStack_28,param_1);
  FUN_004be040(auStack_28,0x6f1120);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

