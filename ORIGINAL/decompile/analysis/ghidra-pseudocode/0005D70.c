/* Ghidra decompilation of payload RVA 0x5D70.
   Recorded boundary 49 bytes; Ghidra body 49 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


float * FUN_00005d70(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = param_3[1];
  fVar2 = param_1[1];
  *param_2 = *param_3 + *param_1;
  fVar3 = param_3[2];
  fVar4 = param_1[2];
  param_2[1] = fVar1 + fVar2;
  param_2[2] = fVar3 + fVar4;
  return param_2;
}

