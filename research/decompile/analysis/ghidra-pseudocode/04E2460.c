/* Ghidra decompilation of payload RVA 0x4E2460.
   Recorded boundary 90 bytes; Ghidra body 90 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4
FUN_004e2460(undefined8 param_1,undefined4 *param_2,undefined8 *param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  FUN_004dba18(*param_2);
  _DAT_007e6198 = *(undefined8 *)*param_3;
  uVar1 = (*_DAT_0058f3b0)(0x4e244c,1);
  _DAT_007e6198 = 0;
  FUN_004dba6c(*param_4);
  return uVar1;
}

