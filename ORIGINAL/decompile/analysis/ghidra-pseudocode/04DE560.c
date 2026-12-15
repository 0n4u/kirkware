/* Ghidra decompilation of payload RVA 0x4DE560.
   Recorded boundary 205 bytes; Ghidra body 205 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004de560(undefined8 *param_1)

{
  undefined1 auStackX_10 [8];
  undefined4 auStackX_18 [2];
  undefined4 auStackX_20 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined8 *puStack_30;
  undefined *puStack_28;
  undefined8 **ppuStack_20;
  undefined8 **ppuStack_18;
  undefined **ppuStack_10;
  
  ppuStack_20 = &puStack_30;
  auStackX_18[0] = 5;
  auStackX_20[0] = 5;
  ppuStack_18 = &puStack_30;
  ppuStack_10 = &puStack_28;
  uStack_38 = 4;
  uStack_34 = 4;
  puStack_28 = &DAT_007e5c98;
  *(undefined4 *)(param_1 + 5) = 1;
  *param_1 = 0x5f6840;
  *(undefined4 *)(param_1 + 0x75) = 1;
  param_1[0x11] = 0x6f9620;
  *(undefined2 *)((longlong)param_1 + 0xbc) = 0x43;
  *(undefined2 *)((longlong)param_1 + 0x1c2) = 0x43;
  param_1[0x74] = 0;
  puStack_30 = param_1;
  FUN_004de438(auStackX_10,auStackX_20,&ppuStack_20,auStackX_18);
  FUN_004de4b8(auStackX_10,&uStack_34,&ppuStack_18,&uStack_38);
  return;
}

