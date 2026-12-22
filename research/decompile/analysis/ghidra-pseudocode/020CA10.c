/* Ghidra decompilation of payload RVA 0x20CA10.
   Recorded boundary 73 bytes; Ghidra body 73 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0020ca10(void)

{
  longlong lVar1;
  undefined8 auStackX_8 [4];
  
  lVar1 = _DAT_007ea8c8;
  *(undefined1 *)(*(longlong *)(_DAT_007ea8c8 + 0x4048) + 0xb8) = 1;
  if (*(char *)(*(longlong *)(lVar1 + 0x4048) + 0xbb) == '\0') {
    auStackX_8[0] = 0;
    FUN_001d6540(auStackX_8,_DAT_00683768);
  }
  return;
}

