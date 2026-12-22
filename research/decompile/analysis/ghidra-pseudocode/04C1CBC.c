/* Ghidra decompilation of payload RVA 0x4C1CBC.
   Recorded boundary 76 bytes; Ghidra body 76 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

longlong FUN_004c1cbc(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = 0;
  if (*(char *)(param_2 + 0x10) == '\0') {
    uVar1 = (*_DAT_0058f2f0)();
    *(undefined8 *)(param_2 + 8) = 0;
    *(undefined1 *)(param_2 + 0x10) = 1;
    (*_DAT_0058f340)(uVar1);
  }
  else {
    lVar2 = *(longlong *)(param_2 + 8);
  }
  return param_1 + lVar2 * 8;
}

