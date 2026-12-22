/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdcdc50
 * RVA: 0x1CDC50
 * Ghidra symbol: FUN_1e5dcdcdc50
 * Signature: undefined FUN_1e5dcdcdc50(void)
 */

void FUN_1e5dcdcdc50(void)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  longlong lVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  undefined8 local_res8;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  float local_58;
  float local_54;
  float local_50;
  float local_4c;
  
  lVar6 = DAT_1e5dd3ea8c8;
  lVar3 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x3fae) = 1;
  local_res8 = *(undefined8 *)(lVar3 + 0x28);
  FUN_1e5dcdd2910();
  if (*(short *)(lVar3 + 0xc2) != 1) {
    *(undefined1 *)(lVar6 + 0x3fae) = 0;
    *(undefined4 *)(lVar6 + 0x5fe0) = 0xff7fffff;
    return;
  }
  lVar4 = *(longlong *)(lVar6 + 0x4048);
  fVar1 = *(float *)(lVar4 + 0x100);
  fVar2 = *(float *)(lVar4 + 0x104);
  fVar10 = fVar1 + (float)local_res8;
  fVar11 = fVar2 + local_res8._4_4_;
  local_68 = fVar1;
  fStack_64 = fVar2;
  fStack_60 = fVar10;
  fStack_5c = fVar11;
  FUN_1e5dcdd6540(&local_res8,0xbf800000);
  lVar8 = DAT_1e5dd3ea8c8;
  if (((*(short *)(lVar3 + 0x15c) != 0) || (*(char *)(lVar3 + 0x162) != '\0')) &&
     ((*(uint *)(lVar3 + 0x14) & 0x800000) == 0)) {
    FUN_1e5dcdd66b0(&local_68,*(undefined4 *)(lVar3 + 0x80),0,0);
    FUN_1e5dcdc8b00(&local_68,*(undefined4 *)(lVar3 + 0x80),1);
    if ((*(short *)(lVar3 + 0x15c) == 0) && (lVar3 == *(longlong *)(lVar6 + 0x4b18))) {
      local_58 = local_68 - 2.0;
      local_50 = fStack_60 + 2.0;
      local_54 = fStack_64 - 2.0;
      local_4c = fStack_5c + 2.0;
      FUN_1e5dcdc8b00(&local_58,*(undefined4 *)(lVar6 + 0x4b20),2);
    }
    goto LAB_1e5dcdcdeb4;
  }
  *(uint *)(DAT_1e5dd3ea8c8 + 0x49bc) =
       *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | *(uint *)(DAT_1e5dd3ea8c8 + 0x499c);
  lVar5 = *(longlong *)(lVar8 + 0x4048);
  *(undefined4 *)(lVar8 + 0x49b8) = 0;
  *(float *)(lVar8 + 0x49c4) = local_68;
  *(float *)(lVar8 + 0x49c8) = fStack_64;
  *(float *)(lVar8 + 0x49cc) = fStack_60;
  *(float *)(lVar8 + 0x49d0) = fStack_5c;
  *(undefined4 *)(lVar8 + 0x49c0) = 0;
  *(float *)(lVar8 + 0x49d4) = local_68;
  *(float *)(lVar8 + 0x49d8) = fStack_64;
  *(float *)(lVar8 + 0x49dc) = fStack_60;
  *(float *)(lVar8 + 0x49e0) = fStack_5c;
  *(undefined8 *)(lVar8 + 0x4998) = 0;
  if (((fVar11 < *(float *)(lVar5 + 0x23c) || fVar11 == *(float *)(lVar5 + 0x23c)) ||
      (*(float *)(lVar5 + 0x244) <= fVar2)) ||
     ((fVar10 < *(float *)(lVar5 + 0x238) || fVar10 == *(float *)(lVar5 + 0x238) ||
      (*(float *)(lVar5 + 0x240) <= fVar1)))) {
    if (*(char *)(lVar8 + 0x5fb0) != '\0') {
      uVar9 = 1;
      goto LAB_1e5dcdcde80;
    }
  }
  else {
    *(undefined4 *)(lVar8 + 0x49c0) = 0x200;
    uVar9 = 0x201;
LAB_1e5dcdcde80:
    cVar7 = FUN_1e5dcdd4650(&local_68,&fStack_60,1);
    if (cVar7 != '\0') {
      *(undefined4 *)(lVar8 + 0x49c0) = uVar9;
    }
  }
  if ((*(uint *)(lVar3 + 0x14) & 0x800000) != 0) {
    *(ushort *)(lVar4 + 0x15e) = *(ushort *)(lVar4 + 0x15e) | *(ushort *)(lVar3 + 0x15e);
  }
LAB_1e5dcdcdeb4:
  *(undefined1 *)(lVar6 + 0x3fae) = 0;
  *(undefined4 *)(lVar6 + 0x5fe0) = 0xff7fffff;
  if (*(longlong *)(lVar6 + 0x4050) != lVar3) {
    return;
  }
  *(uint *)(lVar6 + 0x49c0) = *(uint *)(lVar6 + 0x49c0) | 0x80;
  return;
}

