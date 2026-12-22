/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcda3d10
 * RVA: 0x1A3D10
 * Ghidra symbol: FUN_1e5dcda3d10
 * Signature: undefined FUN_1e5dcda3d10(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dcda3d10(longlong *param_1)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  undefined1 *puVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *_Buf2;
  float *pfVar13;
  longlong lVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  uint local_res8 [2];
  undefined4 local_res10;
  uint local_res18 [2];
  undefined4 *local_res20;
  undefined8 local_1c8;
  float local_1c0;
  undefined1 local_1b8;
  undefined7 uStack_1b7;
  ulonglong local_1a8;
  ulonglong local_1a0;
  float local_198;
  float local_194;
  float local_190;
  undefined4 *local_188;
  undefined4 *local_180;
  longlong local_178;
  undefined8 local_168;
  undefined4 local_160;
  undefined8 local_158;
  float local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 local_130;
  longlong local_128;
  longlong local_120;
  undefined1 local_110 [32];
  undefined8 local_f0;
  
  if (((((param_1 != (longlong *)0x0) && (cVar2 = (**(code **)(*param_1 + 0x418))(), cVar2 != '\0'))
       && (DAT_1e5dd769b5c == '\0')) &&
      ((DAT_1e5dd769ad8 != DAT_1e5dd769ae0 && (-1 < DAT_1e5dd769b58)))) &&
     (DAT_1e5dd769b58 < (int)(DAT_1e5dd769ae0 - DAT_1e5dd769ad8 >> 2) * -0x55555555)) {
    uVar16 = FUN_1e5dcda2370(param_1);
    local_res10 = uVar16;
    FUN_1e5dcda3770(&local_188,param_1);
    local_res20 = local_180;
    puVar15 = local_188;
    while( true ) {
      uVar12 = 0;
      uVar5 = (ulonglong)DAT_1e5dd769b58;
      if (puVar15 == local_res20) break;
      if (DAT_1e5dd769b58 != -1) {
        DAT_1e5dd769b40[uVar5] = 99999.0;
      }
      fVar17 = (float)FUN_1e5dd1670f0(puVar15[2]);
      fVar18 = (float)FUN_1e5dd1670f0(puVar15[1]);
      fVar19 = (float)FUN_1e5dd1670f0(*puVar15);
      local_1c8 = CONCAT44(fVar18,fVar19);
      local_1c0 = fVar17;
      FUN_1e5dcd92230(&local_1b8,&local_1c8,uVar16);
      uVar11 = local_1a0;
      uVar5 = local_1a8;
      puVar10 = (undefined1 *)CONCAT71(uStack_1b7,local_1b8);
      puVar6 = &local_1b8;
      if (0xf < local_1a0) {
        puVar6 = puVar10;
      }
      uVar9 = 0xcbf29ce484222325;
      if (local_1a8 != 0) {
        do {
          uVar9 = (uVar9 ^ (byte)puVar6[uVar12]) * 0x100000001b3;
          uVar12 = uVar12 + 1;
        } while (uVar12 < local_1a8);
      }
      lVar7 = *(longlong *)(DAT_1e5dd769a98 + 8 + (uVar9 & _DAT_1e5dd769ab0) * 0x10);
      if (lVar7 != DAT_1e5dd769a88) {
        lVar8 = *(longlong *)(DAT_1e5dd769a98 + (uVar9 & _DAT_1e5dd769ab0) * 0x10);
        while( true ) {
          _Buf2 = (undefined8 *)(lVar7 + 0x10);
          if (0xf < *(ulonglong *)(lVar7 + 0x28)) {
            _Buf2 = (undefined8 *)*_Buf2;
          }
          puVar6 = &local_1b8;
          if (0xf < uVar11) {
            puVar6 = puVar10;
          }
          if ((uVar5 == *(ulonglong *)(lVar7 + 0x20)) &&
             ((uVar5 == 0 || (iVar3 = memcmp(puVar6,_Buf2,uVar5), iVar3 == 0))))
          goto LAB_1e5dcda3f86;
          if (lVar7 == lVar8) break;
          lVar7 = *(longlong *)(lVar7 + 8);
        }
      }
      lVar7 = 0;
LAB_1e5dcda3f86:
      if (lVar7 == 0) {
        local_168 = *(undefined8 *)(DAT_1e5dd769ad8 + (longlong)DAT_1e5dd769b58 * 0xc);
        local_160 = *(undefined4 *)(DAT_1e5dd769ad8 + 8 + (longlong)DAT_1e5dd769b58 * 0xc);
        local_1c8 = CONCAT44(fVar18,fVar19);
        local_158 = CONCAT44(fVar18,fVar19);
        local_150 = fVar17;
        uVar4 = FUN_1e5dcda2400(param_1,&local_158);
        local_res18[0] = uVar4;
        if ((uVar4 & 0xfffffffb) == 0) {
          if (0xf < local_1a0) {
            puVar10 = (undefined1 *)CONCAT71(uStack_1b7,local_1b8);
            if (0xfff < local_1a0 + 1) {
              puVar6 = puVar10 + (-8 - (longlong)*(undefined1 **)(puVar10 + -8));
              puVar10 = *(undefined1 **)(puVar10 + -8);
              goto joined_r0x01e5dcda3fb8;
            }
            goto LAB_1e5dcda3fc1;
          }
        }
        else {
          FUN_1e5dcd4a740(&DAT_1e5dd769ad8,&local_1c8);
          FUN_1e5dcc2a200(&DAT_1e5dd769a80,&local_128);
          local_res8[0] = local_res8[0] & 0xffffff00;
          FUN_1e5dcc4ad50(&DAT_1e5dd769af0,local_res8);
          FUN_1e5dcc2e210(&DAT_1e5dd769b10,&DAT_1e5dd769b58);
          FUN_1e5dcc2e210(&DAT_1e5dd769b28,local_res18);
          lVar7 = (longlong)DAT_1e5dd769b58;
          local_198 = fVar19 - *(float *)(DAT_1e5dd769ad8 + lVar7 * 0xc);
          local_194 = fVar18 - *(float *)(DAT_1e5dd769ad8 + 4 + lVar7 * 0xc);
          local_190 = fVar17 - *(float *)(DAT_1e5dd769ad8 + 8 + lVar7 * 0xc);
          FUN_1e5dcd4a740(&DAT_1e5dd769c00,&local_198);
          local_res8[0] = 0;
          FUN_1e5dcc2e210(&DAT_1e5dd769c70,local_res8);
          fVar21 = (fVar19 - (float)DAT_1e5dd769ba0) * (fVar19 - (float)DAT_1e5dd769ba0) +
                   (fVar18 - DAT_1e5dd769ba0._4_4_) * (fVar18 - DAT_1e5dd769ba0._4_4_) +
                   (fVar17 - DAT_1e5dd769ba8) * (fVar17 - DAT_1e5dd769ba8);
          if (fVar21 < 0.0) {
            fVar21 = (float)FUN_1e5dd1695e0(fVar21);
          }
          else {
            fVar21 = SQRT(fVar21);
          }
          lVar7 = (longlong)DAT_1e5dd769b58;
          fVar22 = fVar17 - *(float *)(DAT_1e5dd769ad8 + 8 + lVar7 * 0xc);
          fVar20 = fVar18 - *(float *)(DAT_1e5dd769ad8 + 4 + lVar7 * 0xc);
          fVar23 = fVar19 - *(float *)(DAT_1e5dd769ad8 + lVar7 * 0xc);
          fVar23 = fVar23 * fVar23 + fVar20 * fVar20;
          fVar20 = fVar22 * fVar22 + fVar23;
          if (fVar20 < 0.0) {
            fVar20 = (float)FUN_1e5dd1695e0(fVar20);
          }
          else {
            fVar20 = SQRT(fVar20);
          }
          if (5.0 < ABS(fVar22)) {
            fVar20 = fVar20 * 1.8;
          }
          fVar22 = (float)DAT_1e5dd769c54;
          fVar23 = fVar23 + 0.0;
          if (fVar23 < 0.0) {
            fVar23 = (float)FUN_1e5dd1695e0(fVar23);
          }
          else {
            fVar23 = SQRT(fVar23);
          }
          pfVar13 = DAT_1e5dd769b48;
          if (fVar22 * 0.9 < fVar23) {
            fVar20 = fVar20 * 1.4142135;
          }
          if (uVar4 == 3) {
            fVar22 = fVar22 * 1.5;
LAB_1e5dcda4256:
            fVar21 = fVar21 + fVar22;
          }
          else if (uVar4 == 2) {
            fVar22 = fVar22 + fVar22;
            goto LAB_1e5dcda4256;
          }
          if (DAT_1e5dd769b48 == DAT_1e5dd769b50) {
            lVar7 = (longlong)DAT_1e5dd769b48 - (longlong)DAT_1e5dd769b40 >> 2;
            if (lVar7 == 0x3fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
              FUN_1e5dcc21f50();
            }
            uVar5 = (longlong)DAT_1e5dd769b50 - (longlong)DAT_1e5dd769b40 >> 2;
            if (0x3fffffffffffffff - (uVar5 >> 1) < uVar5) {
              uVar12 = 0x3fffffffffffffff;
            }
            else {
              uVar5 = uVar5 + (uVar5 >> 1);
              uVar12 = lVar7 + 1U;
              if (lVar7 + 1U <= uVar5) {
                uVar12 = uVar5;
              }
              if (0x3fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
                FUN_1e5dcc05b10();
              }
            }
            lVar8 = FUN_1e5dcc108e0(uVar12 * 4);
            *(float *)(lVar8 + lVar7 * 4) = fVar20 + fVar21;
            if (pfVar13 == DAT_1e5dd769b48) {
              lVar14 = (longlong)DAT_1e5dd769b48 - (longlong)DAT_1e5dd769b40;
              lVar7 = lVar8;
              pfVar13 = DAT_1e5dd769b40;
            }
            else {
              FUN_1e5dd16b4d0(lVar8,DAT_1e5dd769b40,(longlong)pfVar13 - (longlong)DAT_1e5dd769b40);
              lVar14 = (longlong)DAT_1e5dd769b48 - (longlong)pfVar13;
              lVar7 = lVar8 + (lVar7 + 1) * 4;
            }
            FUN_1e5dd16b4d0(lVar7,pfVar13,lVar14);
            FUN_1e5dcc2e860(&DAT_1e5dd769b40,lVar8);
          }
          else {
            *DAT_1e5dd769b48 = fVar20 + fVar21;
            DAT_1e5dd769b48 = DAT_1e5dd769b48 + 1;
          }
          fVar17 = (fVar19 - (float)DAT_1e5dd769ba0) * (fVar19 - (float)DAT_1e5dd769ba0) +
                   (fVar18 - DAT_1e5dd769ba0._4_4_) * (fVar18 - DAT_1e5dd769ba0._4_4_) +
                   (fVar17 - DAT_1e5dd769ba8) * (fVar17 - DAT_1e5dd769ba8);
          if (fVar17 < 0.0) {
            fVar17 = (float)FUN_1e5dd1695e0(fVar17);
          }
          else {
            fVar17 = SQRT(fVar17);
          }
          if (fVar17 <= DAT_1e5dd769c94) {
            FUN_1e5dcc57020(&local_128);
            for (; local_128 != local_120; local_128 = local_128 + 0x28) {
              FUN_1e5dcc0f400(local_110,local_128);
              local_f0 = *(undefined8 *)(local_128 + 0x20);
              local_138 = 10;
              local_130 = 0xf;
              local_148 = 0x756f665f68746170;
              uStack_140 = 0x646e;
              FUN_1e5dcd4ce20(DAT_1e5dd769670);
              FUN_1e5dcc10ce0(local_110);
            }
            if (DAT_1e5dd76967b != '\0') {
              FUN_1e5dcd941b0();
            }
            DAT_1e5dd769b5c = 1;
            FUN_1e5dcc0eac0(&local_128);
            if (0xf < local_1a0) {
              if ((0xfff < local_1a0 + 1) &&
                 (0x1f < (CONCAT71(uStack_1b7,local_1b8) -
                         *(longlong *)(CONCAT71(uStack_1b7,local_1b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            local_1a8 = 0;
            local_1a0 = 0xf;
            local_1b8 = 0;
            if (local_188 == (undefined4 *)0x0) {
              return;
            }
            if ((0xfff < (ulonglong)((local_178 - (longlong)local_188 >> 2) * 4)) &&
               (0x1f < (ulonglong)((longlong)local_188 + (-8 - *(longlong *)(local_188 + -2))))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            return;
          }
          uVar16 = local_res10;
          if (0xf < local_1a0) {
            if ((0xfff < local_1a0 + 1) &&
               (0x1f < (CONCAT71(uStack_1b7,local_1b8) -
                       *(longlong *)(CONCAT71(uStack_1b7,local_1b8) + -8)) - 8U)) {
LAB_1e5dcda4767:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
            uVar16 = local_res10;
          }
        }
LAB_1e5dcda4586:
        puVar15 = puVar15 + 3;
      }
      else {
        if (uVar11 < 0x10) goto LAB_1e5dcda4586;
        if (0xfff < uVar11 + 1) {
          puVar6 = puVar10 + (-8 - (longlong)*(undefined1 **)(puVar10 + -8));
          puVar10 = *(undefined1 **)(puVar10 + -8);
joined_r0x01e5dcda3fb8:
          if ((undefined1 *)0x1f < puVar6) goto LAB_1e5dcda4767;
        }
LAB_1e5dcda3fc1:
        thunk_FUN_1e5dcd2e250(puVar10);
        puVar15 = puVar15 + 3;
      }
    }
    iVar3 = DAT_1e5dd769b58;
    if ((-1 < DAT_1e5dd769b58) && (uVar5 < (ulonglong)(DAT_1e5dd769c78 - DAT_1e5dd769c70 >> 2))) {
      piVar1 = (int *)(DAT_1e5dd769c70 + uVar5 * 4);
      *piVar1 = *piVar1 + 1;
      iVar3 = DAT_1e5dd769b58;
      if ((5 < *(int *)(DAT_1e5dd769c70 + (longlong)DAT_1e5dd769b58 * 4)) &&
         (iVar3 = *(int *)(DAT_1e5dd769b10 + (longlong)DAT_1e5dd769b58 * 4), iVar3 == -1)) {
        uVar11 = DAT_1e5dd769c78 - DAT_1e5dd769c70 >> 2;
        uVar5 = uVar12;
        if (uVar11 != 0) {
          do {
            if (*(int *)(DAT_1e5dd769c70 + uVar5 * 4) < 5) goto LAB_1e5dcda467f;
            uVar5 = uVar5 + 1;
          } while (uVar5 < uVar11);
        }
        uVar5 = uVar12;
        if (DAT_1e5dd769c70 != DAT_1e5dd769c78) {
          lVar7 = FUN_1e5dd09f6d0(DAT_1e5dd769c70);
          uVar5 = lVar7 - DAT_1e5dd769c70 >> 2;
        }
LAB_1e5dcda467f:
        iVar3 = (int)uVar5;
      }
    }
    DAT_1e5dd769b58 = iVar3;
    if (local_188 != (undefined4 *)0x0) {
      if ((0xfff < (ulonglong)((local_178 - (longlong)local_188 >> 2) * 4)) &&
         (0x1f < (ulonglong)((longlong)local_188 + (-8 - *(longlong *)(local_188 + -2))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_1e5dcd2e250();
    }
  }
  return;
}

