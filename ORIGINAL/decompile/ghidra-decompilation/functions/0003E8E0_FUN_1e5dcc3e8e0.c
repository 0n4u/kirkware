/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc3e8e0
 * RVA: 0x3E8E0
 * Ghidra symbol: FUN_1e5dcc3e8e0
 * Signature: undefined FUN_1e5dcc3e8e0(void)
 */

undefined1 * FUN_1e5dcc3e8e0(undefined1 *param_1,char *param_2,float param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float local_res8 [2];
  float local_res10 [2];
  float local_res18 [2];
  float local_res20 [2];
  float local_98;
  float local_94;
  float local_90;
  float local_8c;
  float local_88;
  float local_84 [27];
  
  fVar5 = 1.0;
  fVar6 = 1.0;
  fVar7 = 1.0;
  fVar8 = 1.0;
  local_res18[0] = 1.0;
  local_res8[0] = 1.0;
  local_res10[0] = 1.0;
  if (*param_2 == '\x02') {
    uVar1 = FUN_1e5dcc435a0(param_2);
    if (2 < uVar1) {
      uVar2 = FUN_1e5dcc43740(param_2,0);
      fVar7 = (float)FUN_1e5dcc41830(uVar2);
      local_res18[0] = fVar7;
      uVar2 = FUN_1e5dcc43740(param_2,1);
      fVar6 = (float)FUN_1e5dcc41830(uVar2);
      local_res8[0] = fVar6;
      uVar2 = FUN_1e5dcc43740(param_2,2);
      fVar5 = (float)FUN_1e5dcc41830(uVar2);
      local_res10[0] = fVar5;
      uVar1 = FUN_1e5dcc435a0(param_2);
      if (3 < uVar1) {
        uVar2 = FUN_1e5dcc43740(param_2,3);
        fVar8 = (float)FUN_1e5dcc41830(uVar2);
      }
    }
  }
  local_84[1] = fVar8 * param_3;
  local_98 = 1.0;
  local_90 = 1.0;
  local_94 = 0.0;
  local_88 = 1.0;
  local_8c = 0.0;
  local_84[2] = 1.0;
  local_84[0] = 0.0;
  pfVar4 = local_res20;
  if (0.0 <= fVar7) {
    pfVar4 = local_res18;
  }
  pfVar3 = &local_98;
  if (fVar7 <= 1.0) {
    pfVar3 = pfVar4;
  }
  *param_1 = (char)(int)(*pfVar3 * 255.0);
  pfVar4 = &local_94;
  if (0.0 <= fVar6) {
    pfVar4 = local_res8;
  }
  pfVar3 = &local_90;
  if (fVar6 <= 1.0) {
    pfVar3 = pfVar4;
  }
  param_1[1] = (char)(int)(*pfVar3 * 255.0);
  pfVar4 = &local_8c;
  if (0.0 <= fVar5) {
    pfVar4 = local_res10;
  }
  pfVar3 = &local_88;
  if (fVar5 <= 1.0) {
    pfVar3 = pfVar4;
  }
  param_1[2] = (char)(int)(*pfVar3 * 255.0);
  pfVar4 = local_84;
  if (0.0 <= local_84[1]) {
    pfVar4 = local_84 + 1;
  }
  pfVar3 = local_84 + 2;
  if (local_84[1] <= 1.0) {
    pfVar3 = pfVar4;
  }
  param_1[3] = (char)(int)(*pfVar3 * 255.0);
  return param_1;
}

