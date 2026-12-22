/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda4e90
 * RVA: 0x1A4E90
 * Ghidra symbol: FUN_1e5dcda4e90
 * Signature: undefined FUN_1e5dcda4e90(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda4e90(longlong *param_1)

{
  ulonglong uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  char cVar5;
  undefined8 uVar6;
  float *pfVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  undefined4 local_res10 [2];
  undefined8 local_1e8;
  float local_1e0;
  undefined4 uStack_1dc;
  longlong local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulonglong uStack_1b8;
  undefined8 local_1a8;
  float local_1a0;
  undefined8 local_198;
  float local_190;
  undefined8 local_188;
  undefined4 local_180;
  undefined8 local_178;
  undefined4 local_170;
  undefined2 local_160;
  undefined **local_158;
  longlong *local_150;
  undefined4 local_140;
  undefined1 local_138 [32];
  undefined8 local_118;
  undefined8 local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 uStack_f0;
  undefined4 local_e8;
  float local_dc;
  
  if (((DAT_1e5dd769ac0 != '\0') && (param_1 != (longlong *)0x0)) &&
     (cVar5 = (**(code **)(*param_1 + 0x418))(), cVar5 != '\0')) {
    if (((DAT_1e5dd769bb0 != DAT_1e5dd769bb8) && (DAT_1e5dd769b5d != '\0')) &&
       (DAT_1e5dd769bc8 == DAT_1e5dd769bd0)) {
      DAT_1e5dd769b5d = '\0';
      FUN_1e5dcda4d20(param_1);
      _DAT_1e5dd76b600 = DAT_1e5dd76b678;
      _DAT_1e5dd76b608 = DAT_1e5dd76b680;
    }
    if (DAT_1e5dd769b5c == '\0') {
      if (DAT_1e5dd769ad8 == DAT_1e5dd769ae0) {
        DAT_1e5dd76b5d0 = *(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3f98);
        DAT_1e5dd769c54 = FUN_1e5dcda2230(param_1);
        uVar6 = (**(code **)(*param_1 + 0x48))(param_1);
        FUN_1e5dcda35e0(&local_1e8,param_1,uVar6);
        uVar13 = FUN_1e5dcda2370(param_1);
        fVar14 = (float)FUN_1e5dd1670f0((undefined4)local_1e8);
        fVar15 = (float)FUN_1e5dd1670f0(local_1e8._4_4_);
        fVar16 = (float)FUN_1e5dd1670f0(local_1e0);
        local_1e8 = CONCAT44(fVar15,fVar14);
        local_1e0 = fVar16;
        FUN_1e5dcd4a740(&DAT_1e5dd769ad8,&local_1e8);
        FUN_1e5dcd92230(&local_1d0,&local_1e8,uVar13);
        FUN_1e5dcdaeb10(&DAT_1e5dd769a80,&local_1e8);
        if (0xf < uStack_1b8) {
          if ((0xfff < uStack_1b8 + 1) && (0x1f < (local_1d0 - *(longlong *)(local_1d0 + -8)) - 8U))
          {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_158 = &PTR_LAB_1e5dd243970;
        local_140 = 0;
        local_108 = 0;
        uStack_100 = 0;
        uStack_fc = 0;
        uStack_f8 = 0;
        uStack_f4 = 0;
        uStack_f0 = 0;
        local_e8 = 0;
        local_1a8 = 0;
        local_1a0 = 0.0;
        local_198 = 0;
        local_190 = 0.0;
        local_188 = 0;
        local_180 = 0;
        local_178 = 0;
        local_170 = 0;
        local_150 = param_1;
        pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
        fVar2 = *pfVar7;
        fVar3 = pfVar7[1];
        fVar4 = pfVar7[2];
        pfVar7 = (float *)(**(code **)(*param_1 + 0x48))(param_1);
        local_1a0 = pfVar7[2] + 42.0;
        local_1a8 = CONCAT44(pfVar7[1] + 0.0,*pfVar7 + 0.0);
        local_198 = CONCAT44((fVar3 - 0.0) - (pfVar7[1] + 0.0),(fVar2 - 0.0) - (*pfVar7 + 0.0));
        local_190 = (fVar4 - 1000.0) - local_1a0;
        local_160 = 0x101;
        (**(code **)(*DAT_1e5dd3ea898 + 0x20))
                  (DAT_1e5dd3ea898,&local_1a8,0x200400b,&local_158,&local_108);
        if (local_dc < 1.0) {
          _DAT_1e5dd769b94 = CONCAT44(uStack_f8,uStack_fc);
          DAT_1e5dd769b9c = uStack_f4;
        }
        local_res10[0] = CONCAT31(local_res10[0]._1_3_,1);
        FUN_1e5dcc4ad50(&DAT_1e5dd769af0,local_res10);
        local_res10[0] = 0xffffffff;
        FUN_1e5dcc2e210(&DAT_1e5dd769b10,local_res10);
        local_res10[0] = 1;
        FUN_1e5dcc2e210(&DAT_1e5dd769b28,local_res10);
        fVar14 = (fVar15 - DAT_1e5dd769ba0._4_4_) * (fVar15 - DAT_1e5dd769ba0._4_4_) +
                 (fVar14 - (float)DAT_1e5dd769ba0) * (fVar14 - (float)DAT_1e5dd769ba0) +
                 (fVar16 - DAT_1e5dd769ba8) * (fVar16 - DAT_1e5dd769ba8);
        if (fVar14 < 0.0) {
          fVar14 = (float)FUN_1e5dd1695e0(fVar14);
        }
        else {
          fVar14 = SQRT(fVar14);
        }
        pfVar7 = DAT_1e5dd769b48;
        if (DAT_1e5dd769b48 == DAT_1e5dd769b50) {
          lVar10 = (longlong)DAT_1e5dd769b48 - (longlong)DAT_1e5dd769b40 >> 2;
          if (lVar10 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc21f50();
          }
          uVar1 = lVar10 + 1;
          uVar8 = (longlong)DAT_1e5dd769b50 - (longlong)DAT_1e5dd769b40 >> 2;
          if (0x3fffffffffffffff - (uVar8 >> 1) < uVar8) {
            uVar12 = 0x3fffffffffffffff;
          }
          else {
            uVar8 = (uVar8 >> 1) + uVar8;
            uVar12 = uVar1;
            if (uVar1 <= uVar8) {
              uVar12 = uVar8;
            }
            if (0x3fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc05b10();
            }
          }
          lVar9 = FUN_1e5dcc108e0(uVar12 * 4);
          *(float *)(lVar9 + lVar10 * 4) = fVar14;
          if (pfVar7 == DAT_1e5dd769b48) {
            lVar11 = (longlong)DAT_1e5dd769b48 - (longlong)DAT_1e5dd769b40;
            lVar10 = lVar9;
            pfVar7 = DAT_1e5dd769b40;
          }
          else {
            FUN_1e5dd16b4d0(lVar9,DAT_1e5dd769b40,(longlong)pfVar7 - (longlong)DAT_1e5dd769b40);
            lVar11 = (longlong)DAT_1e5dd769b48 - (longlong)pfVar7;
            lVar10 = lVar9 + (lVar10 + 1) * 4;
          }
          FUN_1e5dd16b4d0(lVar10,pfVar7,lVar11);
          FUN_1e5dcc2e860(&DAT_1e5dd769b40,lVar9,uVar1,uVar12);
        }
        else {
          *DAT_1e5dd769b48 = fVar14;
          DAT_1e5dd769b48 = DAT_1e5dd769b48 + 1;
        }
        local_1e8 = 0;
        local_1e0 = 0.0;
        FUN_1e5dcd4a740(&DAT_1e5dd769c00,&local_1e8);
        local_res10[0] = 0;
        FUN_1e5dcc2e210(&DAT_1e5dd769c70,local_res10);
        fVar14 = (*DAT_1e5dd769ad8 - (float)DAT_1e5dd769ba0) *
                 (*DAT_1e5dd769ad8 - (float)DAT_1e5dd769ba0) +
                 (DAT_1e5dd769ad8[1] - DAT_1e5dd769ba0._4_4_) *
                 (DAT_1e5dd769ad8[1] - DAT_1e5dd769ba0._4_4_) +
                 (DAT_1e5dd769ad8[2] - DAT_1e5dd769ba8) * (DAT_1e5dd769ad8[2] - DAT_1e5dd769ba8);
        if (fVar14 < 0.0) {
          fVar14 = (float)FUN_1e5dd1695e0(fVar14);
        }
        else {
          fVar14 = SQRT(fVar14);
        }
        if (fVar14 <= DAT_1e5dd769c94) {
          FUN_1e5dcc57020(&local_1e8);
          lVar10 = CONCAT44(uStack_1dc,local_1e0);
          for (lVar9 = local_1e8; lVar9 != lVar10; lVar9 = lVar9 + 0x28) {
            FUN_1e5dcc0f400(local_138,lVar9);
            local_118 = *(undefined8 *)(lVar9 + 0x20);
            local_1c0 = 10;
            uStack_1b8 = 0xf;
            local_1d0 = 0x756f665f68746170;
            uStack_1c8 = 0x646e;
            FUN_1e5dcd4ce20(DAT_1e5dd769670,local_118,&local_1d0,0);
            FUN_1e5dcc10ce0(local_138);
          }
          if (DAT_1e5dd76967b != '\0') {
            FUN_1e5dcd941b0();
          }
          DAT_1e5dd769b5c = 1;
          FUN_1e5dcc0eac0(&local_1e8);
          return;
        }
      }
      FUN_1e5dcda3d10(param_1);
    }
  }
  return;
}

