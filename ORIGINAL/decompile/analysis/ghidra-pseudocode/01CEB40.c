/* Ghidra decompilation of payload RVA 0x1CEB40.
   Recorded boundary 311 bytes; Ghidra body 311 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001ceb40(longlong param_1,float *param_2,float *param_3,float *param_4,undefined8 *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fStackX_8;
  float fStackX_c;
  float fStackX_10;
  float fStackX_14;
  
  fVar1 = *(float *)(param_1 + 0x24) + *(float *)(param_1 + 0x2c);
  fVar2 = *(float *)(param_1 + 0x20) + *(float *)(param_1 + 0x28);
  fVar5 = *param_2;
  fVar6 = param_2[1];
  fVar4 = (*(float *)(param_1 + 0x20) - fVar5) * *param_3 + fVar5;
  fVar3 = (*(float *)(param_1 + 0x24) - fVar6) * param_3[1] + fVar6;
  fVar5 = ((fVar5 - fVar2) * *param_3 + fVar2) - fVar4;
  fVar6 = ((fVar6 - fVar1) * param_3[1] + fVar1) - fVar3;
  fStackX_10 = fVar5;
  fStackX_14 = fVar6;
  FUN_001ce590(&fStackX_8,param_1,&fStackX_10);
  *(ulonglong *)param_4 = CONCAT44(fVar3,fVar4);
  if (*param_3 == 0.0) {
    *param_4 = *param_4 - (fStackX_8 - fVar5);
  }
  if (param_3[1] == 0.0) {
    param_4[1] = param_4[1] - (fStackX_c - fVar6);
  }
  *param_5 = CONCAT44(fStackX_c,fStackX_8);
  return;
}

