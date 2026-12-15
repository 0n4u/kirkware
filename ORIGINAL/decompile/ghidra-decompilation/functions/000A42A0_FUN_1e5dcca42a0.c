/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca42a0
 * RVA: 0xA42A0
 * Ghidra symbol: FUN_1e5dcca42a0
 * Signature: undefined FUN_1e5dcca42a0(void)
 */

/* WARNING: Type propagation algorithm not settling */

void FUN_1e5dcca42a0(undefined8 param_1,float *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined4 local_d8;
  undefined4 local_d4;
  float local_d0 [4];
  undefined4 local_c0;
  undefined4 local_bc;
  float local_b8;
  float local_b4;
  undefined4 local_b0;
  float local_ac;
  code *local_a8;
  code *local_a0;
  code *local_98;
  code *local_90;
  code *local_88;
  code *local_80;
  code *local_78;
  code *local_70;
  code *local_68;
  code *local_60;
  code *local_58;
  code *local_50;
  code *local_48;
  code *local_40;
  code *local_38;
  code *local_30;
  code *local_28;
  code *local_20;
  code *local_18;
  code *local_10;
  
  local_d8 = 0x437f0000;
  local_d4 = 0;
  local_d0[0] = *param_2 * 255.0;
  pfVar3 = (float *)FUN_1e5dcc0e540(local_d0,&local_d4,&local_d8);
  fVar4 = *pfVar3;
  local_d0[1] = 255.0;
  local_d0[2] = 0.0;
  local_d0[3] = param_2[1] * 255.0;
  pfVar3 = (float *)FUN_1e5dcc0e540(local_d0 + 3,local_d0 + 2,local_d0 + 1,param_4,fVar4);
  fVar1 = *pfVar3;
  local_c0 = 0x437f0000;
  local_bc = 0;
  local_b8 = param_2[2] * 255.0;
  pfVar3 = (float *)FUN_1e5dcc0e540(&local_b8,&local_bc,&local_c0);
  fVar5 = *pfVar3;
  local_b4 = 255.0;
  local_b0 = 0;
  local_ac = param_2[3] * 255.0;
  pfVar3 = (float *)FUN_1e5dcc0e540(&local_ac,&local_b0,&local_b4,param_4,fVar4,fVar5);
  fVar2 = *pfVar3;
  FUN_1e5dcc55e50(param_1);
  local_a8 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar4);
  local_a0 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb74);
  local_98 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar1);
  local_90 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fb80);
  local_88 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar5);
  local_80 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25faec);
  local_78 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar2);
  local_70 = DAT_1e5dd3ea158;
  (*DAT_1e5dd3ea158)(param_1,0xfffffffe,&DAT_1e5dd25fc4c);
  local_68 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,0x3ff0000000000000);
  local_60 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar4);
  local_58 = DAT_1e5dd3ea468;
  (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  local_50 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,0x4000000000000000);
  local_48 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar1);
  local_40 = DAT_1e5dd3ea468;
  (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  local_38 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,0x4008000000000000);
  local_30 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar5);
  local_28 = DAT_1e5dd3ea468;
  (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  local_20 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,0x4010000000000000);
  local_18 = DAT_1e5dd3ea590;
  (*DAT_1e5dd3ea590)(param_1,(double)fVar2);
  local_10 = DAT_1e5dd3ea468;
  (*DAT_1e5dd3ea468)(param_1,0xfffffffd);
  return;
}

