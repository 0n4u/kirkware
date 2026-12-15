/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc098c0
 * RVA: 0x98C0
 * Ghidra symbol: FUN_1e5dcc098c0
 * Signature: undefined FUN_1e5dcc098c0(void)
 */

void FUN_1e5dcc098c0(undefined8 param_1,longlong *param_2,undefined8 param_3,undefined8 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined8 local_e8;
  float local_e0;
  undefined8 local_d8;
  float local_d0;
  undefined1 local_c8 [192];
  
  fVar10 = 0.0;
  local_e8 = 0;
  local_e0 = 0.0;
  FUN_1e5dcc05f00(param_3,&local_e8);
  pfVar4 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar5 = FUN_1e5dcc06cb0(param_2,"m_vecViewOffset[0]");
  if (lVar5 == 0) {
    fVar13 = 0.0;
    fVar12 = 0.0;
    fVar11 = 0.0;
  }
  else {
    local_d8 = *(undefined8 *)(lVar5 + (longlong)param_2);
    fVar11 = (float)local_d8;
    fVar13 = (float)((ulonglong)local_d8 >> 0x20);
    fVar12 = *(float *)(lVar5 + 8 + (longlong)param_2);
  }
  fVar1 = pfVar4[2];
  fVar6 = local_e0 * 8192.0;
  fVar2 = pfVar4[1];
  fVar7 = local_e8._4_4_ * 8192.0;
  fVar3 = *pfVar4;
  fVar8 = (float)local_e8 * 8192.0;
  pfVar4 = (float *)(**(code **)(*param_2 + 0x48))(param_2);
  lVar5 = FUN_1e5dcc06cb0(param_2,"m_vecViewOffset[0]");
  if (lVar5 == 0) {
    local_d0 = 0.0;
    uVar9 = 0;
  }
  else {
    uVar9 = *(undefined8 *)(lVar5 + (longlong)param_2);
    local_d0 = *(float *)(lVar5 + 8 + (longlong)param_2);
    fVar10 = (float)((ulonglong)uVar9 >> 0x20);
  }
  local_e8 = CONCAT44(fVar13 + fVar2 + fVar7,fVar11 + fVar3 + fVar8);
  local_d8 = CONCAT44(fVar10 + pfVar4[1],(float)uVar9 + *pfVar4);
  local_d0 = local_d0 + pfVar4[2];
  local_e0 = fVar12 + fVar1 + fVar6;
  FUN_1e5dcc09740(param_2,param_4,&local_d8,&local_e8,local_c8);
  return;
}

