/* Ghidra decompilation of payload RVA 0x1D440.
   Recorded boundary 109 bytes; Ghidra body 109 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * FUN_0001d440(undefined8 param_1,undefined4 *param_2,float param_3,float param_4)

{
  undefined8 auStackX_8 [2];
  undefined4 auStackX_18 [2];
  undefined4 auStackX_20 [2];
  
  auStackX_8[0] = param_1;
  FUN_001c72d0(param_3 * param_4,_DAT_006832b0,_DAT_006832b0,auStackX_8,auStackX_18,auStackX_20);
  *param_2 = (undefined4)auStackX_8[0];
  param_2[1] = auStackX_18[0];
  param_2[2] = auStackX_20[0];
  param_2[3] = 0x3f800000;
  return param_2;
}

