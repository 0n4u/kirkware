/* Ghidra decompilation of payload RVA 0x4A0D10.
   Recorded boundary 38 bytes; Ghidra body 38 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_004a0d10(void)

{
  int iVar1;
  ulonglong uVar2;
  
  iVar1 = FUN_004dbab4();
  uVar2 = 0xfde9;
  if (iVar1 != 0xfde9) {
    iVar1 = (*_DAT_0058f530)();
    uVar2 = (ulonglong)(iVar1 == 0);
  }
  return uVar2;
}

