/* Ghidra decompilation of payload RVA 0x4BE040.
   Recorded boundary 167 bytes; Ghidra body 167 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004be040(longlong *param_1,byte *param_2)

{
  undefined8 uVar1;
  longlong lStack_38;
  undefined8 uStack_30;
  longlong *plStack_28;
  byte *pbStack_20;
  longlong lStack_18;
  
  uVar1 = 0x19930520;
  if ((param_2 != (byte *)0x0) && ((*param_2 & 0x10) != 0)) {
    param_2 = *(byte **)(*(longlong *)(*param_1 + -8) + 0x30);
    (*_DAT_0058faa0)();
  }
  lStack_38 = 0;
  if (param_2 != (byte *)0x0) {
    lStack_38 = (*_DAT_0058f510)(param_2,&lStack_38);
    if (((*param_2 & 8) != 0) || (lStack_38 == 0)) {
      uVar1 = 0x1994000;
    }
  }
  uStack_30 = uVar1;
  plStack_28 = param_1;
  pbStack_20 = param_2;
  lStack_18 = lStack_38;
  (*_DAT_0058f618)(0xe06d7363,1,4,&uStack_30);
  return;
}

