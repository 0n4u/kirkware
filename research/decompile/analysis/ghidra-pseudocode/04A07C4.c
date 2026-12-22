/* Ghidra decompilation of payload RVA 0x4A07C4.
   Recorded boundary 117 bytes; Ghidra body 117 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004a07c4(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 8);
  if ((lVar1 == 0) ||
     (*(char *)(lVar1 + 0x7e4d00) = *(char *)(lVar1 + 0x7e4d00) + -1,
     *(char *)(lVar1 + 0x7e4d00) < '\x01')) {
    FUN_004a083c(param_1);
    lVar1 = *(longlong *)(param_1 + 0x40);
    if (lVar1 != 0) {
      if (*(longlong *)(lVar1 + 8) != 0) {
        lVar2 = (*_DAT_0058faa0)();
        if (lVar2 != 0) {
          (*_DAT_0058faa0)(lVar2,1);
        }
      }
      FUN_0049c290(lVar1,0x10);
    }
  }
  return;
}

