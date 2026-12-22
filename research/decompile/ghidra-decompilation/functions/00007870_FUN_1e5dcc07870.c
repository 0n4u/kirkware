/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07870
 * RVA: 0x7870
 * Ghidra symbol: FUN_1e5dcc07870
 * Signature: undefined FUN_1e5dcc07870(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float * FUN_1e5dcc07870(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = DAT_1e5dd3d49f4;
  fVar5 = DAT_1e5dd3d49e4 * DAT_1e5dd3d49e0;
  fVar2 = DAT_1e5dd3d49e4 * DAT_1e5dd3d49dc;
  fVar6 = DAT_1e5dd3d4a04 * _DAT_1e5dd3d4a00;
  fVar3 = DAT_1e5dd3d4a04 * _DAT_1e5dd3d49fc;
  *param_1 = -(DAT_1e5dd3d49f4 * DAT_1e5dd3d49e8 + DAT_1e5dd3d49e4 * DAT_1e5dd3d49d8 +
              DAT_1e5dd3d4a04 * _DAT_1e5dd3d49f8);
  fVar4 = fVar1 * DAT_1e5dd3d49ec;
  param_1[2] = -(fVar1 * DAT_1e5dd3d49f0 + fVar5 + fVar6);
  param_1[1] = -(fVar4 + fVar2 + fVar3);
  return param_1;
}

