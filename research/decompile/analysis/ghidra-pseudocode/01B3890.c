/* Ghidra decompilation of payload RVA 0x1B3890.
   Recorded boundary 636 bytes; Ghidra body 636 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


void FUN_001b3890(float *param_1,float *param_2,float *param_3)

{
  undefined8 uStack_38;
  undefined8 uStack_30;
  float fStack_28;
  float fStack_24;
  float fStack_20;
  float fStack_1c;
  float fStack_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if (param_1 == param_3) {
    uStack_38 = *(undefined8 *)param_1;
    uStack_30 = *(undefined8 *)(param_1 + 2);
    fStack_28 = param_1[4];
    fStack_24 = param_1[5];
    fStack_20 = param_1[6];
    fStack_1c = param_1[7];
    fStack_18 = param_1[8];
    fStack_14 = param_1[9];
    fStack_10 = param_1[10];
    fStack_c = param_1[0xb];
    FUN_001b3890(&uStack_38);
    return;
  }
  if (param_2 == param_3) {
    uStack_38 = *(undefined8 *)param_2;
    uStack_30 = *(undefined8 *)(param_2 + 2);
    fStack_28 = param_2[4];
    fStack_24 = param_2[5];
    fStack_20 = param_2[6];
    fStack_1c = param_2[7];
    fStack_18 = param_2[8];
    fStack_14 = param_2[9];
    fStack_10 = param_2[10];
    fStack_c = param_2[0xb];
    FUN_001b3890(fStack_18,&uStack_38);
    return;
  }
  *param_3 = *param_1 * *param_2 + param_2[4] * param_1[1] + param_1[2] * param_2[8];
  param_3[1] = param_2[5] * param_1[1] + param_2[1] * *param_1 + param_2[9] * param_1[2];
  param_3[2] = param_2[6] * param_1[1] + param_2[2] * *param_1 + param_2[10] * param_1[2];
  param_3[3] = param_2[7] * param_1[1] + param_2[3] * *param_1 + param_2[0xb] * param_1[2] +
               param_1[3];
  param_3[4] = param_1[5] * param_2[4] + param_1[4] * *param_2 + param_1[6] * param_2[8];
  param_3[5] = param_1[5] * param_2[5] + param_1[4] * param_2[1] + param_1[6] * param_2[9];
  param_3[6] = param_1[5] * param_2[6] + param_1[4] * param_2[2] + param_1[6] * param_2[10];
  param_3[7] = param_1[5] * param_2[7] + param_1[4] * param_2[3] + param_2[0xb] * param_1[6] +
               param_1[7];
  param_3[8] = param_1[9] * param_2[4] + param_1[8] * *param_2 + param_2[8] * param_1[10];
  param_3[9] = param_1[9] * param_2[5] + param_1[8] * param_2[1] + param_2[9] * param_1[10];
  param_3[10] = param_1[9] * param_2[6] + param_1[8] * param_2[2] + param_2[10] * param_1[10];
  param_3[0xb] = param_1[9] * param_2[7] + param_1[8] * param_2[3] + param_2[0xb] * param_1[10] +
                 param_1[0xb];
  return;
}

