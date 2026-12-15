/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdd5360
 * RVA: 0x1D5360
 * Ghidra symbol: FUN_1e5dcdd5360
 * Signature: undefined FUN_1e5dcdd5360(void)
 */

longlong FUN_1e5dcdd5360(float *param_1)

{
  uint uVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar2 = DAT_1e5dd3ea8c8;
  lVar4 = 0;
  lVar5 = lVar4;
  if (*param_1 != 0.0) {
    lVar5 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4050);
    uVar1 = *(uint *)(lVar5 + 0x14);
    while (((uVar1 >> 0x18 & 1) != 0 &&
           ((*(float *)(lVar5 + 0x8c) == 0.0 || ((uVar1 & 0x210) == 0x10))))) {
      lVar5 = *(longlong *)(lVar5 + 0x368);
      uVar1 = *(uint *)(lVar5 + 0x14);
    }
  }
  if (param_1[1] != 0.0) {
    lVar4 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4050);
    uVar1 = *(uint *)(lVar4 + 0x14);
    while (((uVar1 >> 0x18 & 1) != 0 &&
           ((*(float *)(lVar4 + 0x90) == 0.0 || ((uVar1 & 0x210) == 0x10))))) {
      lVar4 = *(longlong *)(lVar4 + 0x368);
      uVar1 = *(uint *)(lVar4 + 0x14);
    }
  }
  if (lVar5 == 0) {
    if (lVar4 == 0) {
      return 0;
    }
  }
  else if ((lVar5 != lVar4) && (lVar4 != 0)) {
    iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x4078);
    if (iVar3 == -1) {
      iVar3 = *(int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
      *(int *)(DAT_1e5dd3ea8c8 + 0x4078) = iVar3;
    }
    if (((iVar3 != *(int *)(lVar2 + 0x3fa0)) || (*param_1 == 0.0)) || (param_1[1] == 0.0)) {
      if (*(float *)(lVar2 + 0x4088) != *(float *)(lVar2 + 0x408c)) {
        if (*(float *)(lVar2 + 0x408c) < *(float *)(lVar2 + 0x4088)) {
          lVar4 = lVar5;
        }
        return lVar4;
      }
    }
    *(undefined8 *)(lVar2 + 0x4080) = *(undefined8 *)param_1;
    return 0;
  }
  if (lVar4 == 0) {
    lVar4 = lVar5;
  }
  return lVar4;
}

