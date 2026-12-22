/* Ghidra decompilation of payload RVA 0x4DEC48.
   Recorded boundary 142 bytes; Ghidra body 142 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004dec48(undefined8 *param_1)

{
  longlong lVar1;
  undefined1 auStackX_8 [8];
  undefined4 auStackX_10 [2];
  undefined4 auStackX_18 [2];
  undefined8 uStack_38;
  undefined8 uStack_30;
  undefined8 uStack_28;
  undefined8 uStack_20;
  undefined8 uStack_18;
  
  lVar1 = FUN_004e22d0(1,0x158);
  *(longlong *)*param_1 = lVar1;
  FUN_004e06e0(0);
  if (lVar1 != 0) {
    uStack_38 = *param_1;
    uStack_30 = param_1[1];
    uStack_28 = param_1[2];
    uStack_20 = param_1[3];
    uStack_18 = param_1[4];
    auStackX_10[0] = 4;
    auStackX_18[0] = 4;
    FUN_004dea70(auStackX_8,auStackX_18,&uStack_38,auStackX_10);
  }
  return;
}

