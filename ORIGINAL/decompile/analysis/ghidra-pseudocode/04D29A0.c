/* Ghidra decompilation of payload RVA 0x4D29A0.
   Recorded boundary 76 bytes; Ghidra body 76 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004d29a0(undefined4 param_1,undefined8 param_2)

{
  undefined4 auStackX_8 [2];
  undefined8 uStackX_10;
  undefined1 auStackX_18 [8];
  undefined4 auStackX_20 [2];
  undefined4 auStack_28 [2];
  undefined4 *puStack_20;
  undefined8 *puStack_18;
  
  auStackX_8[0] = param_1;
  uStackX_10 = param_2;
  FUN_004e2f1c();
  puStack_20 = auStackX_8;
  puStack_18 = &uStackX_10;
  auStackX_20[0] = 4;
  auStack_28[0] = 4;
  FUN_004d26c0(auStackX_18,auStack_28,&puStack_20,auStackX_20);
  return;
}

