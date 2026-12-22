/* Ghidra decompilation of payload RVA 0x7500.
   Recorded boundary 294 bytes; Ghidra body 294 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00007500(undefined8 param_1)

{
  undefined8 uStack_58;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined8 uStack_40;
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  undefined8 uStack_10;
  
  if (_DAT_00b6bc10 == (code *)0x0) {
    uStack_38 = 0xccf0ca24c2034f29;
    uStack_30 = 0x760b33527e3a2ca;
    uStack_28 = 0x203f203530204238;
    uStack_20 = 0x4646203f203f203f;
    uStack_48 = 0xb09896fa47fa9a87;
    uStack_40 = 0x1a28d4cb71cc54e0;
    uStack_58 = 0x642e746e65696c63;
    uStack_50 = 0x6c6c;
    uStack_18 = 0x3820393820384320;
    uStack_10 = 0x31;
    _DAT_00b6bc10 = (code *)FUN_00321e20(&uStack_58,&uStack_28);
    if (_DAT_00b6bc10 == (code *)0x0) {
      (*_DAT_0058f618)(0xc00000fd,0,0,0);
    }
  }
  (*_DAT_00b6bc10)(param_1);
  return;
}

