/* Ghidra decompilation of payload RVA 0x60A80.
   Recorded boundary 29 bytes; Ghidra body 29 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_00060a80(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 auStack_18 [24];
  
  plVar1 = (longlong *)FUN_00061c30(param_1,auStack_18,param_2);
  return *plVar1 + 0x18;
}

