/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce0a450
 * RVA: 0x20A450
 * Ghidra symbol: FUN_1e5dce0a450
 * Signature: undefined FUN_1e5dce0a450(void)
 */

void FUN_1e5dce0a450(longlong param_1,float *param_2,undefined8 param_3,undefined8 param_4,
                    undefined4 *param_5,float *param_6)

{
  float fVar1;
  float fVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  char cVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  undefined8 in_stack_ffffffffffffff28;
  undefined8 in_stack_ffffffffffffff30;
  uint uVar14;
  float local_b8;
  float fStack_b4;
  float fStack_b0;
  float fStack_ac;
  float local_a8;
  float fStack_a4;
  float fStack_a0;
  float fStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  float fStack_8c;
  
  lVar4 = DAT_1e5dd3ea8c8;
  uVar14 = (uint)((ulonglong)in_stack_ffffffffffffff30 >> 0x20);
  uVar8 = (uint)((ulonglong)in_stack_ffffffffffffff28 >> 0x20);
  *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
  lVar4 = *(longlong *)(lVar4 + 0x4048);
  if (*(char *)(lVar4 + 0xbb) == '\0') {
    fVar1 = *(float *)(lVar4 + 0x100);
    fVar12 = fVar1 + *param_2;
    fVar2 = *(float *)(lVar4 + 0x104);
    fVar13 = fVar2 + param_2[1];
    if (0.0 < param_6[3]) {
      fVar12 = fVar12 + 2.0;
      fVar13 = fVar13 + 2.0;
    }
    fStack_b4 = fVar13 - fVar2;
    local_b8 = fVar12 - fVar1;
    local_a8 = fVar1;
    fStack_a4 = fVar2;
    fStack_a0 = fVar12;
    fStack_9c = fVar13;
    FUN_1e5dcdd6540(&local_b8,0xbf800000);
    lVar11 = DAT_1e5dd3ea8c8;
    uVar10 = 0;
    *(uint *)(DAT_1e5dd3ea8c8 + 0x49bc) =
         *(uint *)(DAT_1e5dd3ea8c8 + 0x4990) | *(uint *)(DAT_1e5dd3ea8c8 + 0x499c);
    lVar5 = *(longlong *)(lVar11 + 0x4048);
    *(undefined4 *)(lVar11 + 0x49b8) = 0;
    *(float *)(lVar11 + 0x49c4) = local_a8;
    *(float *)(lVar11 + 0x49c8) = fStack_a4;
    *(float *)(lVar11 + 0x49cc) = fStack_a0;
    *(float *)(lVar11 + 0x49d0) = fStack_9c;
    *(undefined4 *)(lVar11 + 0x49c0) = 0;
    *(float *)(lVar11 + 0x49d4) = local_a8;
    *(float *)(lVar11 + 0x49d8) = fStack_a4;
    *(float *)(lVar11 + 0x49dc) = fStack_a0;
    *(float *)(lVar11 + 0x49e0) = fStack_9c;
    *(undefined8 *)(lVar11 + 0x4998) = 0;
    if ((((fVar13 < *(float *)(lVar5 + 0x23c) || fVar13 == *(float *)(lVar5 + 0x23c)) ||
         (*(float *)(lVar5 + 0x244) <= fVar2)) ||
        (fVar12 < *(float *)(lVar5 + 0x238) || fVar12 == *(float *)(lVar5 + 0x238))) ||
       (*(float *)(lVar5 + 0x240) <= fVar1)) {
      if (*(char *)(lVar11 + 0x5fb0) == '\0') {
        return;
      }
      uVar7 = 1;
    }
    else {
      *(undefined4 *)(lVar11 + 0x49c0) = 0x200;
      uVar7 = 0x201;
    }
    cVar6 = FUN_1e5dcdd4650(&local_a8,&fStack_a0,1);
    if (cVar6 != '\0') {
      *(undefined4 *)(lVar11 + 0x49c0) = uVar7;
    }
    if (param_6[3] <= 0.0) {
      lVar4 = *(longlong *)(lVar4 + 0x298);
      local_98 = *param_5;
      uStack_94 = param_5[1];
      uStack_90 = param_5[2];
      fStack_8c = (float)param_5[3] * *(float *)(lVar11 + 0x38f0);
      uVar8 = FUN_1e5dcdc7170(&local_98);
      if ((uVar8 & 0xff000000) != 0) {
        lVar5 = *(longlong *)(lVar4 + 0x98);
        if (param_1 != lVar5) {
          FUN_1e5dcdf77d0(lVar4,param_1);
        }
        FUN_1e5dcdf7890(lVar4,6,4);
        FUN_1e5dcdf79b0(lVar4,&local_a8,&fStack_a0,param_3,param_4,CONCAT44(uVar14,uVar8));
        if (param_1 != lVar5) {
          iVar3 = *(int *)(lVar4 + 0x68);
          iVar9 = iVar3 + -1;
          *(int *)(lVar4 + 0x68) = iVar9;
          if (iVar9 != 0) {
            uVar10 = *(undefined8 *)(*(longlong *)(lVar4 + 0x70) + -0x10 + (longlong)iVar3 * 8);
          }
          *(undefined8 *)(lVar4 + 0x98) = uVar10;
          FUN_1e5dcdf7510(lVar4);
        }
      }
    }
    else {
      local_b8 = *param_6;
      fStack_b4 = param_6[1];
      fStack_b0 = param_6[2];
      fStack_ac = param_6[3] * *(float *)(lVar11 + 0x38f0);
      uVar7 = FUN_1e5dcdc7170(&local_b8);
      FUN_1e5dcdf9eb0(*(undefined8 *)(lVar4 + 0x298),&local_a8,&fStack_a0,uVar7,
                      (ulonglong)uVar8 << 0x20,(ulonglong)uVar14 << 0x20,0x3f800000);
      local_b8 = fVar12 - 1.0;
      fStack_b4 = fVar13 - 1.0;
      local_a8 = fVar1 + 1.0;
      fStack_a4 = fVar2 + 1.0;
      local_98 = *param_5;
      uStack_94 = param_5[1];
      uStack_90 = param_5[2];
      fStack_8c = (float)param_5[3] * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
      uVar7 = FUN_1e5dcdc7170(&local_98);
      FUN_1e5dcdfbdb0(*(undefined8 *)(lVar4 + 0x298),param_1,&local_a8,&local_b8,param_3,param_4,
                      uVar7);
    }
  }
  return;
}

