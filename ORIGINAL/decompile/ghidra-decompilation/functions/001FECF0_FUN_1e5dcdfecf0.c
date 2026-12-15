/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdfecf0
 * RVA: 0x1FECF0
 * Ghidra symbol: FUN_1e5dcdfecf0
 * Signature: undefined FUN_1e5dcdfecf0(void)
 */

void FUN_1e5dcdfecf0(longlong param_1,longlong param_2,uint param_3,float param_4,float param_5,
                    float param_6,float param_7,undefined4 param_8,undefined4 param_9,
                    undefined4 param_10,undefined4 param_11,float param_12)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  
  if (param_2 != 0) {
    fVar7 = *(float *)(param_2 + 0x40);
    if ((*(float *)(param_2 + 0x40) <= param_12) &&
       (fVar7 = *(float *)(param_2 + 0x44), param_12 <= *(float *)(param_2 + 0x44))) {
      fVar7 = param_12;
    }
    if (fVar7 != param_12) {
      fVar6 = (fVar7 - param_12) * 0.5;
      if (*(char *)(param_2 + 0x20) != '\0') {
        fVar6 = (float)(int)fVar6;
      }
      param_4 = param_4 + fVar6;
      param_6 = param_6 + fVar6;
    }
    if (*(char *)(param_2 + 0x20) != '\0') {
      fVar7 = (float)(int)(fVar7 + 0.5);
    }
    param_12 = fVar7 + *(float *)(param_2 + 0x24);
  }
  FUN_1e5dce00950(param_1 + 0x28,*(int *)(param_1 + 0x28) + 1);
  lVar5 = (longlong)*(int *)(param_1 + 0x28);
  lVar2 = *(longlong *)(param_1 + 0x30);
  if ((param_4 == param_6) || (param_5 == param_7)) {
    uVar4 = 0;
  }
  else {
    uVar4 = 2;
  }
  *(float *)(lVar2 + -0x1c + lVar5 * 0x28) = param_5;
  *(float *)(lVar2 + -0x14 + lVar5 * 0x28) = param_7;
  *(undefined4 *)(lVar2 + -0xc + lVar5 * 0x28) = param_9;
  *(undefined4 *)(lVar2 + -0x10 + lVar5 * 0x28) = param_8;
  *(undefined4 *)(lVar2 + -4 + lVar5 * 0x28) = param_11;
  *(undefined4 *)(lVar2 + -8 + lVar5 * 0x28) = param_10;
  *(uint *)(lVar2 + -0x28 + lVar5 * 0x28) = (param_3 & 0xffff) << 2 | uVar4;
  *(float *)(lVar2 + -0x20 + lVar5 * 0x28) = param_4;
  *(float *)(lVar2 + -0x18 + lVar5 * 0x28) = param_6;
  *(float *)(lVar2 + -0x24 + lVar5 * 0x28) = param_12;
  lVar3 = *(longlong *)(param_1 + 0x40);
  iVar1 = *(int *)(lVar3 + 0x14);
  *(undefined1 *)(param_1 + 0x60) = 1;
  fVar7 = (float)iVar1 + 0.99;
  *(int *)(param_1 + 0x70) =
       *(int *)(param_1 + 0x70) +
       (int)((float)*(int *)(lVar3 + 0x40) *
             (*(float *)(lVar2 + -8 + lVar5 * 0x28) - *(float *)(lVar2 + -0x10 + lVar5 * 0x28)) +
            fVar7) *
       (int)((*(float *)(lVar2 + -4 + lVar5 * 0x28) - *(float *)(lVar2 + -0xc + lVar5 * 0x28)) *
             (float)*(int *)(lVar3 + 0x44) + fVar7);
  return;
}

