/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce34560
 * RVA: 0x234560
 * Ghidra symbol: FUN_1e5dce34560
 * Signature: undefined FUN_1e5dce34560(void)
 */

void FUN_1e5dce34560(longlong *param_1,int param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  float *pfVar5;
  float *pfVar6;
  
  lVar4 = *(longlong *)(*(longlong *)(*param_1 + 0x880) + 0xb8);
  pfVar5 = *(float **)(lVar4 + 8 + (longlong)param_2 * 0x20);
  pfVar6 = pfVar5 + (longlong)*(int *)(lVar4 + (longlong)param_2 * 0x20) * 0xe;
  for (; pfVar5 != pfVar6; pfVar5 = pfVar5 + 0xe) {
    lVar4 = *param_1;
    fVar1 = *(float *)(lVar4 + 0x374);
    fVar2 = *(float *)(lVar4 + 0x388);
    fVar3 = *(float *)(lVar4 + 0x38c);
    *pfVar5 = (*pfVar5 - fVar2) * fVar1;
    pfVar5[1] = (pfVar5[1] - fVar3) * fVar1;
    pfVar5[2] = (pfVar5[2] - fVar2) * fVar1;
    pfVar5[3] = (pfVar5[3] - fVar3) * fVar1;
  }
  return;
}

