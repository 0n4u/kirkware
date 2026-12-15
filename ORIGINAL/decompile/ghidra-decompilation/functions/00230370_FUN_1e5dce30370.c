/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce30370
 * RVA: 0x230370
 * Ghidra symbol: FUN_1e5dce30370
 * Signature: undefined FUN_1e5dce30370(void)
 */

void FUN_1e5dce30370(longlong param_1,undefined8 param_2,undefined4 param_3,float param_4,
                    float param_5)

{
  float fVar1;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  
  if (0.0 < param_4) {
    local_18 = param_5 + *(float *)(param_1 + 0x2c);
    local_14 = param_5 + *(float *)(param_1 + 0x30);
    local_10 = *(float *)(param_1 + 0x24) - param_5;
    local_c = *(float *)(param_1 + 0x28) - param_5;
    param_5 = param_5 + *(float *)(param_1 + 0x5c);
    fVar1 = 0.0;
    if (0.0 <= param_5) {
      fVar1 = param_5;
    }
    FUN_1e5dcdf9eb0(param_2,&local_10,&local_18,param_3,fVar1,0xf0,param_4);
  }
  return;
}

