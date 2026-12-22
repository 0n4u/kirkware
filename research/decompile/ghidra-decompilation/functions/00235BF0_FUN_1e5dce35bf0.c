/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce35bf0
 * RVA: 0x235BF0
 * Ghidra symbol: FUN_1e5dce35bf0
 * Signature: undefined FUN_1e5dce35bf0(void)
 */

void FUN_1e5dce35bf0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  longlong lVar6;
  
  lVar6 = DAT_1e5dd3ea8c8;
  fVar1 = *(float *)(param_1 + 0x370);
  fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0xe48);
  fVar3 = *(float *)(DAT_1e5dd3ea8c8 + 0xe4c);
  fVar4 = *(float *)(param_1 + 0x388);
  fVar5 = *(float *)(param_1 + 0x38c);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar6 = *(longlong *)(lVar6 + 0x4048);
  *(float *)(lVar6 + 0x100) = fVar1 * fVar2 + fVar4;
  *(float *)(lVar6 + 0x104) = fVar1 * fVar3 + fVar5;
  *(undefined1 *)(lVar6 + 0x141) = 1;
  if (*(int *)(param_1 + 0x390) < 1) {
    FUN_1e5dcdfc560(*(longlong *)(param_1 + 0x880) + 0xa8,*(longlong *)(param_1 + 0x880),1);
    return;
  }
  return;
}

