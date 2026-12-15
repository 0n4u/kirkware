/* Ghidra decompilation of payload RVA 0x4BE340.
   Recorded boundary 27 bytes; Ghidra body 27 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined4 FUN_004be340(void)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_004be4cc();
  uVar1 = 0;
  if (lVar2 != 0) {
    uVar1 = *(undefined4 *)(lVar2 + 0x30);
  }
  return uVar1;
}

