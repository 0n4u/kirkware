/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdffc80
 * RVA: 0x1FFC80
 * Ghidra symbol: FUN_1e5dcdffc80
 * Signature: undefined FUN_1e5dcdffc80(void)
 */

void FUN_1e5dcdffc80(float param_1,float *param_2,undefined4 param_3,float param_4,float param_5,
                    float param_6)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong in_RCX;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_d0;
  float local_cc;
  float local_c8;
  float local_c4;
  
  if (param_5 == param_4) {
    return;
  }
  fVar8 = param_5;
  if (param_5 < param_4) {
    param_1 = param_4;
    fVar8 = param_4;
    param_4 = param_5;
  }
  fVar1 = *param_2;
  fVar6 = param_2[2] - fVar1;
  fVar2 = param_2[3];
  fVar3 = param_2[1];
  fVar9 = fVar6 * param_4 + fVar1;
  fVar8 = fVar6 * fVar8 + fVar1;
  local_d0 = fVar8;
  local_cc = fVar2;
  local_c8 = fVar9;
  local_c4 = fVar3;
  if (param_6 == 0.0) {
    FUN_1e5dcdf9fb0(param_1,&local_c8,&local_d0,param_3,0,0);
    return;
  }
  fVar5 = (fVar2 - fVar3) * 0.5;
  fVar7 = fVar6 * 0.5;
  if (fVar5 <= fVar6 * 0.5) {
    fVar7 = fVar5;
  }
  fVar7 = fVar7 - 1.0;
  if (0.0 <= fVar7) {
    if (fVar7 <= param_6) {
      param_6 = fVar7;
    }
  }
  else {
    param_6 = 0.0;
  }
  fVar7 = 1.0 / param_6;
  fVar6 = 1.0 - (fVar9 - fVar1) * fVar7;
  if (0.0 < fVar6) {
    if (fVar6 < 1.0) {
      fVar6 = (float)FUN_1e5dd166180(fVar6);
    }
    else {
      fVar6 = 0.0;
    }
  }
  else {
    fVar6 = 1.5707964;
  }
  fVar5 = 1.0 - (fVar8 - fVar1) * fVar7;
  if (0.0 < fVar5) {
    if (fVar5 < 1.0) {
      fVar5 = (float)FUN_1e5dd166180();
    }
    else {
      fVar5 = 0.0;
    }
  }
  else {
    fVar5 = 1.5707964;
  }
  fVar10 = fVar9;
  if (fVar9 <= fVar1 + param_6) {
    fVar10 = fVar1 + param_6;
  }
  if (fVar6 == fVar5) {
    local_c8 = fVar10;
    local_c4 = fVar2;
    FUN_1e5dcddf1a0(in_RCX + 0x78,&local_c8);
    local_c8 = fVar10;
    local_c4 = fVar3;
    FUN_1e5dcddf1a0(in_RCX + 0x78,&local_c8);
  }
  else {
    local_d0 = fVar10;
    if ((fVar6 == 0.0) && (fVar5 == 1.5707964)) {
      local_cc = fVar2 - param_6;
      if (0.5 <= param_6) {
        FUN_1e5dcdf8fb0(in_RCX,&local_d0,param_6,0xc,0x18);
      }
      else {
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
      local_cc = param_6 + fVar3;
      if (0.5 <= param_6) {
        local_d0 = fVar10;
        FUN_1e5dcdf8fb0(in_RCX,&local_d0,param_6,0x18,0x24);
      }
      else {
        local_d0 = fVar10;
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
    }
    else {
      local_cc = fVar2 - param_6;
      if (0.5 <= param_6) {
        FUN_1e5dcdf9250(in_RCX,&local_d0,param_6,3.1415927 - fVar5,3.1415927 - fVar6,3);
      }
      else {
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
      local_cc = param_6 + fVar3;
      if (0.5 <= param_6) {
        local_d0 = fVar10;
        FUN_1e5dcdf9250(in_RCX,&local_d0,param_6,fVar6 + 3.1415927,fVar5 + 3.1415927,3);
      }
      else {
        local_d0 = fVar10;
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
    }
  }
  if (fVar8 <= param_6 + *param_2) goto LAB_1e5dce00231;
  fVar1 = param_2[2];
  fVar6 = 1.0 - (fVar1 - fVar8) * fVar7;
  if (0.0 < fVar6) {
    if (fVar6 < 1.0) {
      fVar6 = (float)FUN_1e5dd166180(fVar6);
    }
    else {
      fVar6 = 0.0;
    }
  }
  else {
    fVar6 = 1.5707964;
  }
  fVar9 = 1.0 - (fVar1 - fVar9) * fVar7;
  if (0.0 < fVar9) {
    if (fVar9 < 1.0) {
      fVar9 = (float)FUN_1e5dd166180();
    }
    else {
      fVar9 = 0.0;
    }
  }
  else {
    fVar9 = 1.5707964;
  }
  if (fVar1 - param_6 <= fVar8) {
    fVar8 = fVar1 - param_6;
  }
  if (fVar6 == fVar9) {
    local_c8 = fVar8;
    local_c4 = fVar3;
    FUN_1e5dcddf1a0(in_RCX + 0x78,&local_c8);
    pfVar4 = &local_c8;
    local_c8 = fVar8;
    local_c4 = fVar2;
  }
  else {
    local_d0 = fVar8;
    if ((fVar6 == 0.0) && (fVar9 == 1.5707964)) {
      local_cc = param_6 + fVar3;
      if (0.5 <= param_6) {
        FUN_1e5dcdf8fb0(in_RCX,&local_d0,param_6,0x24,0x30);
      }
      else {
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
      pfVar4 = &local_d0;
      local_cc = fVar2 - param_6;
      local_d0 = fVar8;
      if (0.5 <= param_6) {
        FUN_1e5dcdf8fb0(in_RCX,pfVar4,param_6,0,0xc);
        goto LAB_1e5dce00231;
      }
    }
    else {
      local_cc = param_6 + fVar3;
      if (0.5 <= param_6) {
        FUN_1e5dcdf9250(in_RCX,&local_d0,param_6,-fVar9,-fVar6,3);
      }
      else {
        FUN_1e5dcddf1a0(in_RCX + 0x78);
      }
      pfVar4 = &local_d0;
      local_cc = fVar2 - param_6;
      local_d0 = fVar8;
      if (0.5 <= param_6) {
        FUN_1e5dcdf9250(in_RCX,pfVar4,param_6,fVar6,fVar9,3);
        goto LAB_1e5dce00231;
      }
    }
  }
  FUN_1e5dcddf1a0(in_RCX + 0x78,pfVar4);
LAB_1e5dce00231:
  FUN_1e5dcdf8a20(in_RCX,*(undefined8 *)(in_RCX + 0x80),*(undefined4 *)(in_RCX + 0x78),param_3);
  *(undefined4 *)(in_RCX + 0x78) = 0;
  return;
}

