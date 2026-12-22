/* Ghidra decompilation of payload RVA 0x4CB798.
   Recorded boundary 225 bytes; Ghidra body 225 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_004cb798(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  longlong *plVar1;
  uint uVar2;
  longlong *plVar3;
  undefined1 auStackX_10 [16];
  undefined4 *puStackX_20;
  longlong lStack_58;
  longlong lStack_50;
  longlong lStack_48;
  longlong *plStack_40;
  longlong *plStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  
  puStackX_20 = param_4;
  FUN_004dba18(*param_2);
  plVar1 = _DAT_007e5880 + _DAT_007e5878;
  for (plVar3 = _DAT_007e5880; plStack_40 = plVar3, plVar3 != plVar1; plVar3 = plVar3 + 1) {
    lStack_58 = *plVar3;
    if ((lStack_58 != 0) && (uVar2 = *(uint *)(lStack_58 + 0x14), (uVar2 >> 0xd & 1) != 0)) {
      if (((((byte)uVar2 & 3) == 2) && ((uVar2 & 0xc0) != 0)) || ((uVar2 >> 0xb & 1) != 0)) {
        uStack_20 = param_3[2];
        uStack_28 = param_3[1];
        uStack_30 = *param_3;
        plStack_38 = &lStack_58;
        lStack_50 = lStack_58;
        lStack_48 = lStack_58;
        FUN_004cb6fc(auStackX_10,&lStack_48,&plStack_38,&lStack_50);
      }
      else {
        *(int *)*param_3 = *(int *)*param_3 + 1;
      }
    }
  }
  FUN_004dba6c(*param_4);
  return;
}

