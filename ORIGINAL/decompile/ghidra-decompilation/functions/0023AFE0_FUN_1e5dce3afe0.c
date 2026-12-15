/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3afe0
 * RVA: 0x23AFE0
 * Ghidra symbol: FUN_1e5dce3afe0
 * Signature: undefined FUN_1e5dce3afe0(void)
 */

void FUN_1e5dce3afe0(longlong param_1,float *param_2,int param_3,float param_4,undefined4 param_5)

{
  longlong lVar1;
  float fVar2;
  float fVar3;
  float local_48;
  float fStack_44;
  float fStack_40;
  float fStack_3c;
  
  if (*param_2 < param_2[2]) {
    if (param_2[1] < param_2[3]) {
      if (param_4 < 0.0) {
        param_4 = *(float *)(DAT_1e5dd76b7c0 + 0xc4);
      }
      if (param_3 == 0) {
        lVar1 = *(longlong *)(param_1 + 0x40);
        fStack_40 = (param_2[2] + *param_2) * 0.5 -
                    (*(float *)(lVar1 + 0x50) + *(float *)(lVar1 + 0x58)) * 0.5;
        local_48 = *(float *)(lVar1 + 0x50) + fStack_40;
        fVar2 = (*(float *)(lVar1 + 0x54) + *(float *)(lVar1 + 0x5c)) * 0.5;
        fStack_40 = *(float *)(lVar1 + 0x58) + fStack_40;
        fStack_3c = (param_2[1] + param_2[3]) * 0.5 - fVar2;
        fStack_44 = *(float *)(lVar1 + 0x54) + fStack_3c;
        fStack_3c = *(float *)(lVar1 + 0x5c) + fStack_3c;
      }
      else {
        local_48 = *param_2;
        fStack_44 = param_2[1];
        fStack_40 = param_2[2];
        fStack_3c = param_2[3];
        fVar2 = local_48;
        if (param_3 == 2) {
          fVar2 = fStack_3c - fStack_44;
          fVar3 = fStack_40 - local_48;
          if (fStack_40 - local_48 <= fVar2) {
            fVar3 = fVar2;
          }
          fVar3 = fVar3 * 0.1 * 0.5;
          local_48 = local_48 - fVar3;
          fStack_44 = fStack_44 - fVar3;
          fStack_40 = fStack_40 + fVar3;
          fStack_3c = fStack_3c + fVar3;
        }
      }
      FUN_1e5dce3b160(fVar2,&local_48,param_4,param_5);
    }
  }
  return;
}

