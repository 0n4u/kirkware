/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd2fd0
 * RVA: 0x1D2FD0
 * Ghidra symbol: FUN_1e5dcdd2fd0
 * Signature: undefined FUN_1e5dcdd2fd0(void)
 */

void FUN_1e5dcdd2fd0(longlong param_1)

{
  float *pfVar1;
  undefined8 uVar2;
  longlong *plVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  
  lVar4 = DAT_1e5dd3ea8c8;
  pfVar1 = (float *)(DAT_1e5dd3ea8c8 + 0x40);
  plVar3 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
  *(longlong *)(DAT_1e5dd3ea8c8 + 0x3d78) = param_1;
  fVar5 = *pfVar1 * *(float *)(param_1 + 0x14) * *(float *)(param_1 + 100);
  fVar6 = 1.0;
  if (1.0 <= fVar5) {
    fVar6 = fVar5;
  }
  *(float *)(lVar4 + 0x3d84) = fVar6;
  if (plVar3 == (longlong *)0x0) {
    fVar6 = 0.0;
  }
  else {
    fVar6 = *(float *)(*plVar3 + 0x3d84) * *(float *)(plVar3 + 0x52);
    if (plVar3[0x6d] != 0) {
      fVar6 = fVar6 * *(float *)(plVar3[0x6d] + 0x290);
    }
  }
  *(float *)(lVar4 + 0x3d80) = fVar6;
  uVar2 = *(undefined8 *)(*(longlong *)(param_1 + 0x40) + 0x50);
  *(longlong *)(lVar4 + 0x3f90) = *(longlong *)(param_1 + 0x40) + 0x88;
  *(float *)(lVar4 + 0x3d98) = fVar6;
  *(undefined8 *)(lVar4 + 0x3d88) = uVar2;
  *(longlong *)(lVar4 + 0x3d90) = param_1;
  return;
}

