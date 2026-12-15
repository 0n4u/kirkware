/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf9740
 * RVA: 0x1F9740
 * Ghidra symbol: FUN_1e5dcdf9740
 * Signature: undefined FUN_1e5dcdf9740(void)
 */

void FUN_1e5dcdf9740(undefined8 param_1,float param_2,float param_3,float param_4,float param_5,
                    float param_6,float param_7,float param_8,float param_9,float param_10,
                    int param_11)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_res10;
  float local_res18;
  float local_b8;
  float local_b4;
  
  fVar2 = param_8 - param_2;
  fVar4 = param_9 - param_3;
  fVar1 = ABS((param_4 - param_8) * fVar4 - (param_5 - param_9) * fVar2) +
          ABS((param_6 - param_8) * fVar4 - (param_7 - param_9) * fVar2);
  local_res10 = param_2;
  local_res18 = param_3;
  if ((fVar4 * fVar4 + fVar2 * fVar2) * param_10 <= fVar1 * fVar1) {
    do {
      if (9 < param_11) {
        return;
      }
      param_11 = param_11 + 1;
      fVar2 = (local_res10 + param_4) * 0.5;
      fVar5 = (param_4 + param_6) * 0.5;
      fVar6 = (param_5 + param_7) * 0.5;
      fVar3 = (local_res18 + param_5) * 0.5;
      param_7 = (param_7 + param_9) * 0.5;
      param_6 = (param_6 + param_8) * 0.5;
      fVar1 = (fVar6 + fVar3) * 0.5;
      fVar4 = (fVar5 + fVar2) * 0.5;
      param_5 = (param_7 + fVar6) * 0.5;
      param_4 = (param_6 + fVar5) * 0.5;
      fVar5 = (param_5 + fVar1) * 0.5;
      fVar6 = (param_4 + fVar4) * 0.5;
      FUN_1e5dcdf9740(param_1,local_res10,local_res18,fVar2,fVar3,fVar4,fVar1,fVar6,fVar5,param_10,
                      param_11);
      fVar2 = param_8 - fVar6;
      fVar4 = param_9 - fVar5;
      fVar1 = ABS((param_4 - param_8) * fVar4 - (param_5 - param_9) * fVar2) +
              ABS((param_6 - param_8) * fVar4 - (param_7 - param_9) * fVar2);
      local_res10 = fVar6;
      local_res18 = fVar5;
    } while ((fVar4 * fVar4 + fVar2 * fVar2) * param_10 <= fVar1 * fVar1);
  }
  local_b8 = param_8;
  local_b4 = param_9;
  FUN_1e5dcddf1a0(param_1,&local_b8);
  return;
}

