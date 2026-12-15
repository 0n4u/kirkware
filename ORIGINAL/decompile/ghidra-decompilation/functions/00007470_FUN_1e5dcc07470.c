/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc07470
 * RVA: 0x7470
 * Ghidra symbol: FUN_1e5dcc07470
 * Signature: undefined FUN_1e5dcc07470(void)
 */

float * FUN_1e5dcc07470(longlong *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  
  pfVar3 = (float *)(**(code **)(*param_1 + 0x48))();
  lVar4 = FUN_1e5dcc06cb0(param_1,"m_vecViewOffset[0]");
  if (lVar4 == 0) {
    fVar5 = 0.0;
    fVar7 = 0.0;
    uVar6 = 0;
  }
  else {
    uVar6 = *(undefined8 *)(lVar4 + (longlong)param_1);
    fVar7 = *(float *)(lVar4 + 8 + (longlong)param_1);
    fVar5 = (float)((ulonglong)uVar6 >> 0x20);
  }
  fVar1 = pfVar3[1];
  fVar2 = pfVar3[2];
  *param_2 = (float)uVar6 + *pfVar3;
  param_2[1] = fVar5 + fVar1;
  param_2[2] = fVar7 + fVar2;
  return param_2;
}

