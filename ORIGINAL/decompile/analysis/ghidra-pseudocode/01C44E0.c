/* Ghidra decompilation of payload RVA 0x1C44E0.
   Recorded boundary 81 bytes; Ghidra body 81 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001c44e0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  undefined8 *puVar1;
  undefined8 uStackX_18;
  undefined8 uStackX_20;
  
  uStackX_18 = param_3;
  uStackX_20 = param_4;
  puVar1 = (undefined8 *)FUN_001c4460();
  FUN_004d2520(*puVar1,param_1,0xffffffffffffffff,param_2,0,&uStackX_18);
  return;
}

