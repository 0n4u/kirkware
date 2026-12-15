/* Ghidra decompilation of payload RVA 0x2F1B0.
   Recorded boundary 50 bytes; Ghidra body 50 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


undefined8 * FUN_0002f1b0(undefined8 *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uStack_18 = *param_3;
  uStack_14 = param_3[1];
  uStack_10 = param_3[2];
  uStack_c = param_3[3];
  FUN_0002ec20(uStack_18,&uStack_18,param_2);
  *param_1 = 0x590f38;
  return param_1;
}

