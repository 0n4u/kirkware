/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce304a0
 * RVA: 0x2304A0
 * Ghidra symbol: FUN_1e5dce304a0
 * Signature: undefined FUN_1e5dce304a0(void)
 */

float * FUN_1e5dce304a0(longlong param_1,float *param_2,char param_3)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    if (param_3 == ' ') {
      uVar1 = *(undefined8 *)(param_1 + 0x2c);
      *(undefined8 *)param_2 = *(undefined8 *)(param_1 + 0x24);
      *(undefined8 *)(param_2 + 2) = uVar1;
      return param_2;
    }
  }
  else if (*(int *)(param_1 + 0x20) == 1) {
    local_58 = *(float *)(param_1 + 0x24);
    fStack_54 = *(float *)(param_1 + 0x28);
    fStack_50 = *(float *)(param_1 + 0x2c);
    fStack_4c = *(float *)(param_1 + 0x30);
    fVar3 = *(float *)(*(longlong *)(param_1 + 8) + 0x374) * 6.0;
    if (fVar3 <= *(float *)(param_1 + 0x68)) {
      fVar3 = *(float *)(param_1 + 0x68);
    }
    if (fVar3 <= 6.0) {
      fVar3 = 6.0;
    }
    fVar4 = fVar3 * 5.0;
    if (fStack_50 - local_58 < fVar4) {
      fStack_54 = fStack_54 + 0.0;
      fVar2 = fVar4 - (fStack_50 - local_58);
      fStack_4c = fStack_4c + 0.0;
      local_58 = local_58 - fVar2;
      fStack_50 = fStack_50 + fVar2;
    }
    if (fStack_4c - fStack_54 < fVar4) {
      fVar4 = fVar4 - (fStack_4c - fStack_54);
      local_58 = local_58 - 0.0;
      fStack_50 = fStack_50 + 0.0;
      fStack_54 = fStack_54 - fVar4;
      fStack_4c = fStack_4c + fVar4;
    }
    if (param_3 == '\x01') {
      *param_2 = fVar3 + local_58;
      param_2[1] = fStack_54;
      param_2[2] = fStack_50 - fVar3;
      param_2[3] = fVar3 + fStack_54;
      return param_2;
    }
    if (param_3 == '\x02') {
      *param_2 = fVar3 + local_58;
      param_2[1] = fStack_4c - fVar3;
      param_2[2] = fStack_50 - fVar3;
      param_2[3] = fStack_4c;
      return param_2;
    }
    if (param_3 == '\x04') {
      *param_2 = local_58;
      param_2[1] = fVar3 + fStack_54;
      param_2[2] = fVar3 + local_58;
      param_2[3] = fStack_4c - fVar3;
      return param_2;
    }
    if (param_3 == '\b') {
      *param_2 = fStack_50 - fVar3;
      param_2[1] = fVar3 + fStack_54;
      param_2[2] = fStack_50;
      param_2[3] = fStack_4c - fVar3;
      return param_2;
    }
    if (param_3 == '\x05') {
      *param_2 = local_58;
      param_2[1] = fStack_54;
      param_2[2] = fVar3 + fVar3 + local_58;
      param_2[3] = fVar3 + fVar3 + fStack_54;
      return param_2;
    }
    if (param_3 == '\t') {
      *param_2 = fStack_50 - (fVar3 + fVar3);
      param_2[1] = fStack_54;
      param_2[2] = fStack_50;
      param_2[3] = fVar3 + fVar3 + fStack_54;
      return param_2;
    }
    if (param_3 == '\n') {
      *param_2 = fStack_50 - (fVar3 + fVar3);
      param_2[1] = fStack_4c - (fVar3 + fVar3);
      param_2[2] = fStack_50;
      param_2[3] = fStack_4c;
      return param_2;
    }
    if (param_3 == '\x06') {
      *param_2 = local_58;
      param_2[1] = fStack_4c - (fVar3 + fVar3);
      param_2[2] = fVar3 + fVar3 + local_58;
      param_2[3] = fStack_4c;
      return param_2;
    }
    if (param_3 == ' ') {
      fVar4 = fVar3 + fStack_54 + fVar3;
      if (fVar4 <= *(float *)(param_1 + 0x74)) {
        fVar4 = *(float *)(param_1 + 0x74);
      }
      *param_2 = fVar3 + local_58;
      param_2[1] = fVar3 + fStack_54;
      param_2[2] = fStack_50 - fVar3;
      param_2[3] = fVar4;
      return param_2;
    }
    if (param_3 == '\x10') {
      fVar4 = fVar3 + fStack_54;
      if (fVar3 + fStack_54 <= *(float *)(param_1 + 0x74)) {
        fVar4 = *(float *)(param_1 + 0x74);
      }
      *param_2 = fVar3 + local_58;
      param_2[1] = fVar4;
      param_2[2] = fStack_50 - fVar3;
      param_2[3] = fStack_4c - fVar3;
      return param_2;
    }
  }
  param_2[0] = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  param_2[3] = 0.0;
  return param_2;
}

