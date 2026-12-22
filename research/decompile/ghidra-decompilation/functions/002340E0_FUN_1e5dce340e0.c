/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce340e0
 * RVA: 0x2340E0
 * Ghidra symbol: FUN_1e5dce340e0
 * Signature: undefined FUN_1e5dce340e0(void)
 */

undefined8 FUN_1e5dce340e0(longlong *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  float *pfVar2;
  undefined7 uVar3;
  float fVar4;
  float fVar5;
  
  lVar1 = *param_1;
  pfVar2 = (float *)(lVar1 + 0x5a8);
  if (param_2 == *(longlong *)(lVar1 + 0x590)) {
    fVar4 = *(float *)(lVar1 + 0x5b0) - *pfVar2;
    fVar5 = *(float *)(lVar1 + 0x5b4) - *(float *)(lVar1 + 0x5ac);
  }
  else {
    fVar4 = *(float *)(param_2 + 0x78) - *(float *)(param_2 + 0x70);
    fVar5 = *(float *)(param_2 + 0x7c) - *(float *)(param_2 + 0x74);
  }
  uVar3 = (undefined7)((ulonglong)pfVar2 >> 8);
  if (param_3 == *(longlong *)(lVar1 + 0x590)) {
    return CONCAT71(uVar3,(*(float *)(lVar1 + 0x5b4) - *(float *)(lVar1 + 0x5ac)) *
                          (*(float *)(lVar1 + 0x5b0) - *pfVar2) < fVar4 * fVar5);
  }
  return CONCAT71(uVar3,(*(float *)(param_3 + 0x7c) - *(float *)(param_3 + 0x74)) *
                        (*(float *)(param_3 + 0x78) - *(float *)(param_3 + 0x70)) < fVar4 * fVar5);
}

