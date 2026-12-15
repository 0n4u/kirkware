/* Ghidra decompilation of payload RVA 0x618D0.
   Recorded boundary 29 bytes; Ghidra body 29 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


longlong FUN_000618d0(undefined8 param_1,undefined8 param_2)

{
  longlong *plVar1;
  undefined1 auStack_18 [24];
  
  plVar1 = (longlong *)FUN_000621c0(param_1,auStack_18,param_2);
  return *plVar1 + 0x18;
}

