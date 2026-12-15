/* Ghidra decompilation of payload RVA 0x49CBFC.
   Recorded boundary 116 bytes; Ghidra body 116 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0049cbfc(longlong param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  int iVar3;
  undefined8 uStackX_8;
  undefined1 auStackX_10 [8];
  undefined1 auStackX_18 [16];
  
  (*_DAT_0058f708)();
  uVar1 = *(undefined8 *)(param_1 + 0xf8);
  iVar3 = 0;
  do {
    lVar2 = (*_DAT_0058f710)(uVar1,&uStackX_8,0);
    if (lVar2 == 0) {
      return;
    }
    (*_DAT_0058f718)(0,uStackX_8,uVar1,lVar2,param_1,auStackX_18,auStackX_10,0);
    iVar3 = iVar3 + 1;
  } while (iVar3 < 2);
  return;
}

