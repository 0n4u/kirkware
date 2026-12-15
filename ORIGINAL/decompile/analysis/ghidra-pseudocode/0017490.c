/* Ghidra decompilation of payload RVA 0x17490.
   Recorded boundary 97 bytes; Ghidra body 97 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00017490(longlong param_1,ulonglong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 8);
  if (param_2 < *(ulonglong *)(lVar2 + 0x18)) {
    lVar1 = *(longlong *)(param_2 * 8 + *(longlong *)(lVar2 + 0x10));
    if (lVar1 != 0) {
      return lVar1;
    }
  }
  else {
    lVar1 = 0;
  }
  if (*(char *)(lVar2 + 0x24) != '\0') {
    lVar2 = FUN_0049fdc0();
    if (param_2 < *(ulonglong *)(lVar2 + 0x18)) {
      return *(longlong *)(param_2 * 8 + *(longlong *)(lVar2 + 0x10));
    }
    lVar1 = 0;
  }
  return lVar1;
}

