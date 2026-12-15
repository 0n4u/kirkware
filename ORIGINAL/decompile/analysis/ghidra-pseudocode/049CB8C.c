/* Ghidra decompilation of payload RVA 0x49CB8C.
   Recorded boundary 112 bytes; Ghidra body 112 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049cb8c(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  undefined8 uStackX_8;
  undefined1 auStackX_10 [8];
  undefined1 auStackX_18 [8];
  
  (*_DAT_0058f708)();
  uVar1 = *(undefined8 *)(param_1 + 0xf8);
  lVar2 = (*_DAT_0058f710)(uVar1,&uStackX_8,0);
  if (lVar2 != 0) {
    (*_DAT_0058f718)(0,uStackX_8,uVar1,lVar2,param_1,auStackX_18,auStackX_10,0);
  }
  return;
}

