/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcd990
 * RVA: 0x1CD990
 * Ghidra symbol: FUN_1e5dcdcd990
 * Signature: undefined FUN_1e5dcdcd990(void)
 */

undefined1 FUN_1e5dcdcd990(longlong param_1,uint param_2,float *param_3,char param_4,uint param_5)

{
  undefined4 uVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  float *pfVar7;
  byte *pbVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  float fVar12;
  float fVar13;
  undefined8 local_res8;
  
  lVar5 = DAT_1e5dd3ea8c8;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  uVar9 = *(uint *)(lVar3 + 0x14);
  if ((*(longlong *)(lVar3 + 0x1a8) != 0) ||
     (pfVar7 = (float *)(lVar3 + 0x250), *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    pfVar7 = (float *)(lVar3 + 0x220);
  }
  fVar13 = (float)(int)*param_3;
  fVar12 = (float)(int)param_3[1];
  if ((fVar13 <= 0.0) && (fVar13 = fVar13 + (*pfVar7 - *(float *)(lVar3 + 0x100)), fVar13 <= 4.0)) {
    fVar13 = 4.0;
  }
  if ((fVar12 <= 0.0) && (fVar12 = fVar12 + (pfVar7[1] - *(float *)(lVar3 + 0x104)), fVar12 <= 4.0))
  {
    fVar12 = 4.0;
  }
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 2;
  *(float *)(lVar5 + 0x4a18) = fVar13;
  *(float *)(lVar5 + 0x4a1c) = fVar12;
  *(undefined4 *)(lVar5 + 0x4a00) = 1;
  if (param_1 == 0) {
    FUN_1e5dcdc6600(&local_res8,0,"%s/%08X",*(undefined8 *)(lVar3 + 8),param_2);
  }
  else {
    FUN_1e5dcdc6600(&local_res8,0,"%s/%s_%08X",*(undefined8 *)(lVar3 + 8),param_1,param_2);
  }
  uVar1 = *(undefined4 *)(lVar5 + 0x3920);
  if (param_4 == '\0') {
    *(undefined4 *)(lVar5 + 0x3920) = 0;
  }
  uVar6 = FUN_1e5dcdd0520(local_res8,0,param_5 | uVar9 & 4 | 0x1000103);
  lVar4 = *(longlong *)(lVar5 + 0x4048);
  *(undefined4 *)(lVar5 + 0x3920) = uVar1;
  *(uint *)(lVar4 + 0x80) = param_2;
  if (*(short *)(lVar4 + 0xc2) == 1) {
    *(undefined8 *)(lVar3 + 0x100) = *(undefined8 *)(lVar4 + 0x20);
  }
  pbVar8 = &DAT_1e5dd26e8f1;
  uVar11 = 0x23;
  uVar9 = ~param_2;
  do {
    uVar10 = (ulonglong)uVar9;
    if ((((char)uVar11 == '#') && (*pbVar8 == 0x23)) && (pbVar8[1] == 0x23)) {
      uVar10 = (ulonglong)~param_2;
    }
    bVar2 = *pbVar8;
    pbVar8 = pbVar8 + 1;
    uVar9 = (uint)(uVar10 >> 8) ^ *(uint *)(&DAT_1e5dd256440 + (uVar10 & 0xff ^ uVar11) * 4);
    uVar11 = (ulonglong)bVar2;
  } while (bVar2 != 0);
  if (*(uint *)(lVar5 + 0x40a8) == ~uVar9) {
    FUN_1e5dcdca250(0,0);
  }
  if (((*(uint *)(lVar5 + 0x4b28) == param_2) && ((param_5 & 0x800000) == 0)) &&
     ((*(short *)(lVar4 + 0x15c) != 0 || (*(char *)(lVar4 + 0x162) != '\0')))) {
    FUN_1e5dcdd2b30(lVar4,0);
    FUN_1e5dcdd9d20(lVar4,0);
    FUN_1e5dcdca250(~uVar9,lVar4);
    *(undefined4 *)(lVar5 + 0x40d0) = *(undefined4 *)(lVar5 + 0x4b4c);
  }
  return uVar6;
}

