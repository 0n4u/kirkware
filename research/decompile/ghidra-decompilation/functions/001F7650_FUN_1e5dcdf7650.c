/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdf7650
 * RVA: 0x1F7650
 * Ghidra symbol: FUN_1e5dcdf7650
 * Signature: undefined FUN_1e5dcdf7650(void)
 */

void FUN_1e5dcdf7650(longlong param_1,float *param_2,float *param_3,char param_4)

{
  float *pfVar1;
  int iVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float local_18;
  float fStack_14;
  
  local_18 = *param_2;
  fStack_14 = param_2[1];
  fVar4 = *param_3;
  fVar6 = param_3[1];
  if (param_4 != '\0') {
    if (local_18 < *(float *)(param_1 + 0x88)) {
      local_18 = *(float *)(param_1 + 0x88);
    }
    if (fStack_14 < *(float *)(param_1 + 0x8c)) {
      fStack_14 = *(float *)(param_1 + 0x8c);
    }
    if (*(float *)(param_1 + 0x90) < fVar4) {
      fVar4 = *(float *)(param_1 + 0x90);
    }
    if (*(float *)(param_1 + 0x94) < fVar6) {
      fVar6 = *(float *)(param_1 + 0x94);
    }
  }
  iVar2 = *(int *)(param_1 + 0x5c);
  fVar5 = local_18;
  if (local_18 <= fVar4) {
    fVar5 = fVar4;
  }
  fVar4 = fStack_14;
  if (fStack_14 <= fVar6) {
    fVar4 = fVar6;
  }
  if (*(int *)(param_1 + 0x58) == iVar2) {
    iVar3 = *(int *)(param_1 + 0x58) + 1;
    if (iVar2 == 0) {
      iVar2 = 8;
    }
    else {
      iVar2 = iVar2 / 2 + iVar2;
    }
    if (iVar3 < iVar2) {
      iVar3 = iVar2;
    }
    FUN_1e5dcddfca0(param_1 + 0x58,iVar3);
  }
  pfVar1 = (float *)(*(longlong *)(param_1 + 0x60) + (longlong)*(int *)(param_1 + 0x58) * 0x10);
  *pfVar1 = local_18;
  pfVar1[1] = fStack_14;
  pfVar1[2] = fVar5;
  pfVar1[3] = fVar4;
  *(int *)(param_1 + 0x58) = *(int *)(param_1 + 0x58) + 1;
  *(float *)(param_1 + 0x88) = local_18;
  *(float *)(param_1 + 0x8c) = fStack_14;
  *(float *)(param_1 + 0x90) = fVar5;
  *(float *)(param_1 + 0x94) = fVar4;
  FUN_1e5dcdf7450(param_1);
  return;
}

