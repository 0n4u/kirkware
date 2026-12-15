/* Ghidra decompilation of payload RVA 0x4D93D4.
   Recorded boundary 15 bytes; Ghidra body 15 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004d93d4(undefined8 param_1)

{
  undefined8 uStackX_8;
  undefined8 uStackX_10;
  undefined1 auStackX_18 [8];
  undefined4 auStackX_20 [2];
  undefined4 auStack_28 [2];
  undefined8 *puStack_20;
  undefined8 *puStack_18;
  
  uStackX_8 = 0x7e59f8;
  puStack_20 = &uStackX_8;
  puStack_18 = &uStackX_10;
  auStackX_20[0] = 2;
  auStack_28[0] = 2;
  uStackX_10 = param_1;
  FUN_004d9094(auStackX_18,auStack_28,&puStack_20,auStackX_20);
  return;
}

