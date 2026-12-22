/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce3b160
 * RVA: 0x23B160
 * Ghidra symbol: FUN_1e5dce3b160
 * Signature: undefined FUN_1e5dce3b160(void)
 */

void FUN_1e5dce3b160(longlong param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  float fVar8;
  
  *(undefined4 *)(param_1 + 0xa0) = param_4;
  FUN_1e5dce39c40(param_1 + 0x58);
  lVar5 = *(longlong *)(param_1 + 0x78);
  fVar1 = *(float *)(lVar5 + 0x28);
  fVar2 = *(float *)(lVar5 + 0x2c);
  if (*(float *)(lVar5 + 0x14) == 0.0) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = 1.0 / *(float *)(lVar5 + 0x14);
  }
  fVar3 = *(float *)(*(longlong *)(lVar5 + 0x40) + 0xc);
  fVar4 = *(float *)(*(longlong *)(lVar5 + 0x40) + 0x10);
  *(float *)(param_1 + 0x80) = fVar1 * fVar8;
  *(float *)(param_1 + 0x84) = fVar2 * fVar8;
  *(float *)(param_1 + 0x88) = (fVar3 - -fVar1) * fVar8;
  *(float *)(param_1 + 0x8c) = (fVar4 - -fVar2) * fVar8;
  fVar1 = (float)param_2[1];
  uVar6 = param_2[2];
  uVar7 = param_2[3];
  *(undefined4 *)(param_1 + 0x90) = *param_2;
  *(float *)(param_1 + 0x94) = fVar1;
  *(undefined4 *)(param_1 + 0x98) = uVar6;
  *(undefined4 *)(param_1 + 0x9c) = uVar7;
  if ((((ABS(*(float *)(param_1 + 0x90) - *(float *)(param_1 + 0x80)) < 0.0001) &&
       (ABS(fVar1 - *(float *)(param_1 + 0x84)) < 0.0001)) &&
      (ABS(*(float *)(param_1 + 0x98) - *(float *)(param_1 + 0x88)) < 0.0001)) &&
     (ABS(*(float *)(param_1 + 0x9c) - *(float *)(param_1 + 0x8c)) < 0.0001)) {
    param_3 = 0;
  }
  FUN_1e5dce39ae0(param_1 + 0x58,param_3);
  return;
}

