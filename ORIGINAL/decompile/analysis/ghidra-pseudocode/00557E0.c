/* Ghidra decompilation of payload RVA 0x557E0.
   Recorded boundary 112 bytes; Ghidra body 112 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined8 FUN_000557e0(undefined8 param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4)

{
  undefined8 uStack_20;
  code *pcStack_18;
  undefined8 uStack_10;
  
  uStack_20 = 0;
  pcStack_18 = _DAT_007ea3b0;
  uStack_10 = (*_DAT_007ea3b0)(param_2,param_3,&uStack_20,param_4,0);
  FUN_00036c90(param_1,uStack_10,uStack_20);
  return param_1;
}

