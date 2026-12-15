/* Ghidra decompilation of payload RVA 0x5D40.
   Recorded boundary 38 bytes; Ghidra body 38 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float * FUN_00005d40(float *param_1,float *param_2,float param_3)

{
  float fVar1;
  float fVar2;
  
  fVar1 = param_1[1];
  fVar2 = param_1[2];
  *param_2 = param_3 * *param_1;
  param_2[1] = param_3 * fVar1;
  param_2[2] = param_3 * fVar2;
  return param_2;
}

