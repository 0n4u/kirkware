/* Ghidra decompilation of payload RVA 0x4D93E4.
   Recorded boundary 67 bytes; Ghidra body 67 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_004d93e4(undefined8 param_1)

{
  undefined8 uStackX_8;
  undefined1 auStackX_10 [8];
  undefined4 auStackX_18 [2];
  undefined4 auStackX_20 [2];
  undefined8 *puStack_18;
  undefined8 uStack_10;
  
  uStack_10 = 0xfffffffffffffffe;
  puStack_18 = &uStackX_8;
  auStackX_18[0] = 2;
  auStackX_20[0] = 2;
  uStackX_8 = param_1;
  FUN_004d90d0(auStackX_10,auStackX_20,&puStack_18,auStackX_18);
  return;
}

