/* Ghidra decompilation of payload RVA 0x76D0.
   Recorded boundary 67 bytes; Ghidra body 67 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_000076d0(undefined8 *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  fVar1 = param_3[1];
  fVar2 = param_3[2];
  fVar7 = param_2[2];
  fVar3 = param_2[1];
  fVar4 = param_2[2];
  *param_1 = *(undefined8 *)param_2;
  fVar5 = *param_3;
  fVar6 = *param_2;
  *(float *)(param_1 + 1) = fVar7;
  *(float *)(param_1 + 2) = fVar5 - fVar6;
  *(float *)((longlong)param_1 + 0x14) = fVar1 - fVar3;
  *(float *)(param_1 + 3) = fVar2 - fVar4;
  *(undefined2 *)(param_1 + 9) = 0x101;
  return;
}

