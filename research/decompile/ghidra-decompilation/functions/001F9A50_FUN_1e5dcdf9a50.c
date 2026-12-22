/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf9a50
 * RVA: 0x1F9A50
 * Ghidra symbol: FUN_1e5dcdf9a50
 * Signature: undefined FUN_1e5dcdf9a50(void)
 */

void FUN_1e5dcdf9a50(longlong param_1,float *param_2,float *param_3,float param_4,uint param_5)

{
  uint uVar1;
  byte bVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float local_58;
  float local_54;
  
  uVar1 = param_5;
  if (0.5 <= param_4) {
    uVar1 = param_5 | 0xf0;
    if ((param_5 & 0x1f0) != 0) {
      uVar1 = param_5;
    }
    bVar2 = (byte)uVar1;
    if ((bVar2 & 0x30) == 0x30 || (bVar2 & 0xc0) == 0xc0) {
      fVar3 = 0.5;
    }
    else {
      fVar3 = 1.0;
    }
    fVar3 = ABS(*param_3 - *param_2) * fVar3 - 1.0;
    if (fVar3 <= param_4) {
      param_4 = fVar3;
    }
    if ((bVar2 & 0x50) == 0x50 || (bVar2 & 0xa0) == 0xa0) {
      fVar3 = 0.5;
    }
    else {
      fVar3 = 1.0;
    }
    fVar3 = ABS(param_3[1] - param_2[1]) * fVar3 - 1.0;
    if (fVar3 <= param_4) {
      param_4 = fVar3;
    }
  }
  if ((param_4 < 0.5) || ((uVar1 & 0x1f0) == 0x100)) {
    FUN_1e5dcddf1a0(param_1 + 0x78);
    local_58 = *param_3;
    local_54 = param_2[1];
    FUN_1e5dcddf1a0(param_1 + 0x78,&local_58);
    FUN_1e5dcddf1a0(param_1 + 0x78,param_3);
    local_58 = *param_2;
    local_54 = param_3[1];
  }
  else {
    fVar3 = param_4;
    if ((uVar1 & 0x10) == 0) {
      fVar3 = 0.0;
    }
    fVar4 = param_4;
    if ((uVar1 & 0x20) == 0) {
      fVar4 = 0.0;
    }
    fVar5 = param_4;
    if (-1 < (char)uVar1) {
      fVar5 = 0.0;
    }
    if ((uVar1 & 0x40) == 0) {
      param_4 = 0.0;
    }
    local_58 = fVar3 + *param_2;
    local_54 = fVar3 + param_2[1];
    if (0.5 <= fVar3) {
      FUN_1e5dcdf8fb0(param_1,&local_58,fVar3,0x18,0x24);
    }
    else {
      FUN_1e5dcddf1a0(param_1 + 0x78);
    }
    local_54 = fVar4 + param_2[1];
    local_58 = *param_3 - fVar4;
    if (0.5 <= fVar4) {
      FUN_1e5dcdf8fb0(param_1,&local_58,fVar4,0x24,0x30);
    }
    else {
      FUN_1e5dcddf1a0(param_1 + 0x78);
    }
    local_58 = *param_3 - fVar5;
    local_54 = param_3[1] - fVar5;
    if (0.5 <= fVar5) {
      FUN_1e5dcdf8fb0(param_1,&local_58,fVar5,0,0xc);
    }
    else {
      FUN_1e5dcddf1a0(param_1 + 0x78);
    }
    local_58 = param_4 + *param_2;
    local_54 = param_3[1] - param_4;
    if (0.5 <= param_4) {
      FUN_1e5dcdf8fb0(param_1,&local_58,param_4,0xc,0x18);
      return;
    }
  }
  FUN_1e5dcddf1a0(param_1 + 0x78,&local_58);
  return;
}

