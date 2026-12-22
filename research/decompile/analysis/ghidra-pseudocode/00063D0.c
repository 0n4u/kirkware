/* Ghidra decompilation of payload RVA 0x63D0.
   Recorded boundary 211 bytes; Ghidra body 211 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float FUN_000063d0(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  undefined8 uStack_48;
  float fStack_40;
  undefined8 uStack_38;
  float fStack_30;
  undefined8 uStack_28;
  undefined4 uStack_20;
  undefined8 uStack_18;
  undefined4 uStack_10;
  
  uStack_38 = 0;
  fStack_30 = 0.0;
  uStack_48 = 0;
  fStack_40 = 0.0;
  uStack_18 = 0;
  uStack_10 = 0;
  uStack_28 = 0;
  uStack_20 = 0;
  FUN_00006020(param_1,&uStack_48,&uStack_18,&uStack_28);
  FUN_00006020(param_2,&uStack_38,&uStack_18,&uStack_28);
  fVar1 = (float)FUN_00566180((uStack_48._4_4_ * uStack_38._4_4_ +
                               (float)uStack_48 * (float)uStack_38 + fStack_40 * fStack_30) /
                              (uStack_48._4_4_ * uStack_48._4_4_ +
                               (float)uStack_48 * (float)uStack_48 + fStack_40 * fStack_40));
  return fVar1 * _DAT_006835c4;
}

