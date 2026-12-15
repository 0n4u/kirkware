/* Ghidra decompilation of payload RVA 0x57550.
   Recorded boundary 58 bytes; Ghidra body 58 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_00057550(undefined8 param_1,undefined8 param_2)

{
  undefined8 auStackX_10 [3];
  undefined1 auStack_18 [24];
  
  auStackX_10[0] = param_2;
  FUN_0005fc40(0xb69480,auStack_18,param_1,auStackX_10);
  thunk_FUN_00010ce0(param_1);
  return;
}

