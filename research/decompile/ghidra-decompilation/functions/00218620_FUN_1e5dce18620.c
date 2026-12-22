/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce18620
 * RVA: 0x218620
 * Ghidra symbol: FUN_1e5dce18620
 * Signature: undefined FUN_1e5dce18620(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_1e5dce18620(char *param_1,undefined1 (*param_2) [12],uint param_3)

{
  int *piVar1;
  undefined4 uVar2;
  longlong *plVar3;
  longlong lVar4;
  byte bVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  char *pcVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  longlong lVar18;
  uint uVar19;
  uint uVar20;
  undefined **ppuVar21;
  ulonglong uVar22;
  int iVar23;
  char *pcVar24;
  byte bVar25;
  ulonglong uVar26;
  undefined1 *puVar27;
  ulonglong uVar28;
  float fVar29;
  float fVar30;
  undefined1 auVar31 [16];
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  float fVar37;
  undefined4 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 local_res20;
  undefined8 in_stack_fffffffffffffe28;
  undefined1 *puVar42;
  undefined4 *puVar43;
  undefined8 in_stack_fffffffffffffe30;
  undefined8 in_stack_fffffffffffffe38;
  undefined *puVar44;
  undefined8 uVar45;
  byte local_1b8;
  undefined1 local_1b0 [8];
  float fStack_1a8;
  float fStack_1a4;
  uint local_1a0;
  uint local_19c;
  int local_198;
  undefined8 uStack_194;
  int iStack_18c;
  undefined **local_188;
  undefined4 local_180 [2];
  uint local_178;
  float local_174;
  undefined8 local_170;
  undefined4 uStack_168;
  float fStack_164;
  longlong local_158;
  undefined4 local_150;
  undefined4 local_14c;
  uint local_148;
  int local_144;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  char local_128 [232];
  
  lVar4 = DAT_1e5dd3ea8c8;
  uVar11 = (undefined4)((ulonglong)in_stack_fffffffffffffe38 >> 0x20);
  uVar10 = (undefined4)((ulonglong)in_stack_fffffffffffffe30 >> 0x20);
  uVar36 = (undefined4)((ulonglong)in_stack_fffffffffffffe28 >> 0x20);
  uVar17 = *(ulonglong *)(DAT_1e5dd3ea8c8 + 0x4048);
  *(undefined1 *)(uVar17 + 0xb8) = 1;
  lVar15 = *(longlong *)(lVar4 + 0x4048);
  if (*(char *)(lVar15 + 0xbb) != '\0') {
    return uVar17 & 0xffffffffffffff00;
  }
  fVar39 = *(float *)(lVar4 + 0x3930) + *(float *)(lVar4 + 0x3930) + *(float *)(lVar4 + 0x3d80);
  local_158 = lVar15;
  fVar29 = (float)FUN_1e5dcdd6d20();
  if ((param_3 & 0x10) == 0) {
    fVar41 = fVar39 + *(float *)(lVar4 + 0x3944);
  }
  else {
    fVar41 = 0.0;
  }
  fVar40 = fVar29 - fVar41;
  pcVar24 = param_1;
  if (param_1 != &DAT_ffffffffffffffff) {
    while (*pcVar24 != '\0') {
      pcVar12 = pcVar24 + 1;
      if (((*pcVar24 == '#') && (*pcVar12 == '#')) ||
         (pcVar24 = pcVar12, pcVar12 == &DAT_ffffffffffffffff)) break;
    }
  }
  *(undefined8 *)(lVar4 + 0x4998) = 0;
  local_174 = fVar29;
  local_170 = pcVar24;
  FUN_1e5dcdd6fa0();
  FUN_1e5dcdd3a50();
  local_144 = *(int *)(lVar4 + 0x5df0);
  if (local_144 == 0) {
    *(undefined4 *)(lVar4 + 0x5df0) =
         *(undefined4 *)(*(longlong *)(lVar15 + 0xf8) + -4 + (longlong)*(int *)(lVar15 + 0xf0) * 4);
  }
  uVar19 = param_3;
  if ((param_3 & 0x20) != 0) {
    uVar19 = param_3 & 0xff9fffff | 0x100008;
  }
  local_148 = param_3;
  if ((uVar19 & 8) == 0) {
    FUN_1e5dce1ca20(param_2,uVar19);
  }
  if ((uVar19 & 0x700000) == 0) {
    uVar19 = uVar19 | *(uint *)(lVar4 + 0x5dec) & 0x700000;
  }
  if ((uVar19 & 0x1800000) == 0) {
    uVar19 = uVar19 | *(uint *)(lVar4 + 0x5dec) & 0x1800000;
  }
  if ((uVar19 & 0x6000000) == 0) {
    uVar19 = uVar19 | *(uint *)(lVar4 + 0x5dec) & 0x6000000;
  }
  if ((uVar19 & 0x18000000) == 0) {
    uVar19 = uVar19 | *(uint *)(lVar4 + 0x5dec) & 0x18000000;
  }
  fVar32 = *(float *)*param_2;
  fVar35 = *(float *)(*param_2 + 4);
  uVar20 = uVar19 | *(uint *)(lVar4 + 0x5dec) & 0xe00fffff;
  fVar37 = *(float *)(*param_2 + 8);
  uVar38 = 0x3f800000;
  local_res20 = CONCAT44(local_res20._4_4_,uVar20) & 0xffffffff00080000;
  local_19c = uVar20 & 2;
  local_1a0 = 4 - (local_19c != 0);
  if (local_19c == 0) {
    fVar30 = *(float *)param_2[1];
  }
  else {
    fVar30 = 1.0;
  }
  fStack_1a4 = fVar30;
  _local_1b0 = *param_2;
  if ((uVar19 & 0x10100000) == 0x10100000) {
    uVar10 = (undefined4)((ulonglong)(local_1b0 + 8) >> 0x20);
    uVar36 = (undefined4)((ulonglong)(local_1b0 + 4) >> 0x20);
    FUN_1e5dcdc72d0();
LAB_1e5dce1890c:
    fVar32 = (float)local_1b0._0_4_;
    fVar35 = (float)local_1b0._4_4_;
    fVar37 = fStack_1a8;
    fVar30 = fStack_1a4;
  }
  else if ((uVar19 & 0x8200000) == 0x8200000) {
    puVar27 = local_1b0 + 8;
    puVar42 = local_1b0 + 4;
    FUN_1e5dcdc7220();
    FUN_1e5dce18560(param_2,local_1b0,local_1b0 + 4,local_1b0 + 8,puVar42,puVar27);
    uVar10 = (undefined4)((ulonglong)puVar27 >> 0x20);
    uVar36 = (undefined4)((ulonglong)puVar42 >> 0x20);
    goto LAB_1e5dce1890c;
  }
  fVar33 = 0.5;
  if (fVar32 < 0.0) {
    fVar34 = -0.5;
  }
  else {
    fVar34 = 0.5;
  }
  local_198 = (int)(fVar32 * 255.0 + fVar34);
  if (fVar35 < 0.0) {
    fVar32 = -0.5;
  }
  else {
    fVar32 = 0.5;
  }
  iVar7 = (int)(fVar35 * 255.0 + fVar32);
  if (fVar37 < 0.0) {
    fVar32 = -0.5;
  }
  else {
    fVar32 = 0.5;
  }
  iVar8 = (int)(fVar37 * 255.0 + fVar32);
  uStack_194 = CONCAT44(iVar8,iVar7);
  if (fVar30 < 0.0) {
    fVar33 = -0.5;
  }
  bVar25 = 0;
  local_1b8 = 0;
  iStack_18c = (int)(fVar30 * 255.0 + fVar33);
  fVar32 = *(float *)(lVar15 + 0x100);
  uVar2 = *(undefined4 *)(lVar15 + 0x104);
  fVar35 = fVar41;
  if (*(int *)(lVar4 + 0x398c) != 0) {
    fVar35 = 0.0;
  }
  *(float *)(lVar15 + 0x100) = fVar32 + fVar35;
  lVar18 = DAT_1e5dd3ea8c8;
  if (((uVar19 & 0x300000) == 0) || ((uVar20 & 0x20) != 0)) {
    if (((uVar19 & 0x400000) == 0) || ((uVar20 & 0x20) != 0)) {
      bVar25 = 0;
    }
    else {
      if (local_19c == 0) {
        if (iStack_18c < 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = iStack_18c;
          if (0xff < iStack_18c) {
            iVar16 = 0xff;
          }
        }
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        else if (0xff < iVar8) {
          iVar8 = 0xff;
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if (0xff < iVar7) {
          iVar7 = 0xff;
        }
        if (local_198 < 0) {
          iVar23 = 0;
        }
        else {
          iVar23 = local_198;
          if (0xff < local_198) {
            iVar23 = 0xff;
          }
        }
        uVar45 = CONCAT44(uVar10,iVar8);
        FUN_1e5dcdc65b0(local_128,0x40,"#%02X%02X%02X%02X",iVar23,CONCAT44(uVar36,iVar7),uVar45,
                        CONCAT44(uVar11,iVar16));
        uVar10 = (undefined4)((ulonglong)uVar45 >> 0x20);
      }
      else {
        if (iVar8 < 0) {
          iVar8 = 0;
        }
        else if (0xff < iVar8) {
          iVar8 = 0xff;
        }
        if (iVar7 < 0) {
          iVar7 = 0;
        }
        else if (0xff < iVar7) {
          iVar7 = 0xff;
        }
        if (local_198 < 0) {
          iVar16 = 0;
        }
        else {
          iVar16 = local_198;
          if (0xff < local_198) {
            iVar16 = 0xff;
          }
        }
        uVar45 = CONCAT44(uVar10,iVar8);
        FUN_1e5dcdc65b0(local_128,0x40,"#%02X%02X%02X",iVar16,CONCAT44(uVar36,iVar7),uVar45);
        uVar10 = (undefined4)((ulonglong)uVar45 >> 0x20);
      }
      lVar18 = DAT_1e5dd3ea8c8;
      local_188 = (undefined **)0x0;
      *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) | 1;
      *(float *)(lVar18 + 0x49a0) = fVar40;
      cVar6 = FUN_1e5dce150e0("##Text",0,local_128,0x40,&local_188,CONCAT44(uVar10,6),0,0);
      if (cVar6 == '\0') {
        bVar25 = 0;
      }
      else {
        bVar25 = 1;
        for (pcVar12 = local_128;
            ((cVar6 = *pcVar12, cVar6 == '#' || (cVar6 == ' ')) || (cVar6 == '\t'));
            pcVar12 = pcVar12 + 1) {
        }
        iStack_18c = 0xff;
        uStack_194 = 0;
        local_198 = 0;
        if (local_19c == 0) {
          FUN_1e5dcdc44e0(pcVar12,"%02X%02X%02X%02X",&local_198,&uStack_194,
                          (longlong)&uStack_194 + 4,&iStack_18c);
        }
        else {
          FUN_1e5dcdc44e0(pcVar12,"%02X%02X%02X",&local_198,&uStack_194,(longlong)&uStack_194 + 4);
        }
      }
      if ((uVar20 & 8) == 0) {
        FUN_1e5dcdd86b0();
      }
    }
  }
  else {
    fVar29 = (float)(int)((fVar40 - (float)(int)(local_1a0 - 1) * *(float *)(lVar4 + 0x3944)) /
                         (float)(int)local_1a0);
    fVar35 = 1.0;
    if (1.0 <= fVar29) {
      fVar35 = fVar29;
    }
    pcVar12 = "M:000";
    if ((uVar19 & 0x1000000) != 0) {
      pcVar12 = "M:0.000";
    }
    uVar45 = 0;
    puVar44 = (undefined *)0x0;
    fVar29 = (float)(int)(fVar40 - (*(float *)(lVar4 + 0x3944) + fVar35) *
                                   (float)(int)(local_1a0 - 1));
    puVar43 = (undefined4 *)CONCAT44(uVar36,0xbf800000);
    fVar37 = 1.0;
    if (1.0 <= fVar29) {
      fVar37 = fVar29;
    }
    FUN_1e5dcdff070(*(undefined8 *)(DAT_1e5dd3ea8c8 + 0x3d78),&local_188);
    if ((float)(int)(local_188._0_4_ + 0.99999) < fVar35) {
      lVar15 = (ulonglong)((uVar19 & 0x200000) != 0) + 1;
    }
    else {
      lVar15 = 0;
    }
    uVar17 = 0;
    uVar22 = (ulonglong)local_1a0;
    local_178 = uVar20 & 8;
    ppuVar21 = &PTR_DAT_1e5dd270a30;
    iVar7 = (int)local_res20;
    if ((uVar19 & 0x1000000) == 0) {
      uVar26 = 0xff;
      if ((int)local_res20 != 0) {
        uVar26 = uVar17;
      }
      local_188 = &PTR_DAT_1e5dd270a50 + lVar15 * 4;
      bVar25 = 0;
      uVar28 = uVar17;
      do {
        iVar8 = (int)uVar22;
        uVar36 = 0;
        iVar7 = (int)uVar17;
        uVar10 = 0;
        if (0 < iVar7) {
          FUN_1e5dcdd6870(local_188,uVar17,uVar22,0,puVar43,pcVar12,puVar44,uVar45);
          uVar10 = uVar36;
        }
        local_180[0] = uVar10;
        uVar17 = (ulonglong)(iVar7 + 1U);
        fVar29 = fVar37;
        if ((int)(iVar7 + 1U) < iVar8) {
          fVar29 = fVar35;
        }
        *(uint *)(lVar18 + 0x4998) = *(uint *)(lVar18 + 0x4998) | 1;
        *(float *)(lVar18 + 0x49a0) = fVar29;
        local_res20 = CONCAT44(local_res20._4_4_,(int)uVar26);
        puVar44 = local_188[uVar28];
        pcVar12 = (char *)&local_res20;
        puVar43 = local_180;
        bVar5 = FUN_1e5dce10580((&PTR_DAT_1e5dd270a30)[uVar28],4,&local_198 + iVar7,0x3f800000);
        bVar25 = bVar25 | bVar5;
        if (local_178 == 0) {
          FUN_1e5dcdd86b0();
        }
        uVar22 = (ulonglong)local_1a0;
        uVar28 = uVar28 + 1;
        lVar15 = local_158;
        lVar18 = DAT_1e5dd3ea8c8;
        pcVar24 = local_170;
        fVar29 = local_174;
      } while ((longlong)uVar28 < (longlong)uVar22);
    }
    else {
      puVar27 = local_1b0;
      local_188 = (undefined **)(lVar15 * 0x20 + 0x80);
      do {
        iVar8 = (int)uVar22;
        if ((int)uVar17 != 0) {
          FUN_1e5dcdd6870();
        }
        uVar9 = (int)uVar17 + 1;
        uVar17 = (ulonglong)uVar9;
        fVar29 = fVar37;
        if ((int)uVar9 < iVar8) {
          fVar29 = fVar35;
        }
        *(uint *)(lVar18 + 0x4998) = *(uint *)(lVar18 + 0x4998) | 1;
        uVar45 = *(undefined8 *)((longlong)local_188 + (longlong)ppuVar21);
        *(float *)(lVar18 + 0x49a0) = fVar29;
        if (iVar7 == 0) {
          uVar10 = 0x3f800000;
        }
        else {
          uVar10 = 0;
        }
        local_res20 = CONCAT44(local_res20._4_4_,uVar10);
        local_180[0] = 0;
        bVar5 = FUN_1e5dce10580(*ppuVar21,8,puVar27,0x3b808081,local_180,&local_res20,uVar45);
        bVar25 = bVar25 | bVar5;
        local_1b8 = local_1b8 | bVar25;
        if (local_178 == 0) {
          FUN_1e5dcdd86b0();
        }
        uVar22 = (ulonglong)local_1a0;
        puVar27 = puVar27 + 4;
        ppuVar21 = ppuVar21 + 1;
        lVar15 = local_158;
        lVar18 = DAT_1e5dd3ea8c8;
        pcVar24 = local_170;
        fVar29 = local_174;
      } while ((int)uVar9 < (int)local_1a0);
    }
  }
  lVar18 = 0;
  local_res20 = 0;
  if ((uVar20 & 0x10) == 0) {
    if (((uVar20 & 0x20) == 0) && (*(int *)(lVar4 + 0x398c) != 0)) {
      fVar40 = fVar40 + *(float *)(lVar4 + 0x3944);
    }
    else {
      fVar40 = 0.0;
    }
    *(undefined4 *)(lVar15 + 0x104) = uVar2;
    *(float *)(lVar15 + 0x100) = fVar32 + fVar40;
    if (local_19c == 0) {
      uVar38 = *(undefined4 *)param_2[1];
    }
    uStack_13c = *(undefined4 *)(*param_2 + 4);
    local_140 = *(undefined4 *)*param_2;
    uStack_138 = *(undefined4 *)(*param_2 + 8);
    local_170 = (char *)CONCAT44(DAT_1e5dd2faa50 * 13.0,DAT_1e5dd2faa50 * 13.0);
    uStack_134 = uVar38;
    cVar6 = FUN_1e5dce1be80("##ColorButton",&local_140,uVar20,&local_170);
    if ((cVar6 != '\0') && ((uVar20 & 4) == 0)) {
      *(ulonglong *)(lVar4 + 0x5e04) = CONCAT44(uStack_13c,local_140);
      *(ulonglong *)(lVar4 + 0x5e0c) = CONCAT44(uStack_134,uStack_138);
      FUN_1e5dcdd7e80();
      lVar15 = DAT_1e5dd3ea8c8;
      fVar40 = *(float *)(lVar4 + 0x49c4);
      fVar35 = *(float *)(lVar4 + 0x49d0);
      fVar37 = *(float *)(lVar4 + 0x3940);
      *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) = *(uint *)(DAT_1e5dd3ea8c8 + 0x49f8) | 1;
      *(float *)(lVar15 + 0x4a08) = fVar40 + 0.0;
      *(undefined8 *)(lVar15 + 0x4a10) = 0;
      *(float *)(lVar15 + 0x4a0c) = fVar35 + fVar37;
      *(undefined4 *)(lVar15 + 0x49fc) = 1;
    }
    if ((uVar20 & 8) == 0) {
      FUN_1e5dcdd86b0();
    }
    local_170 = (char *)CONCAT44(DAT_1e5dd2faa50 * 10.0,DAT_1e5dd2faa50 * 10.0);
    FUN_1e5dcdc7ac0(2,&local_170);
    FUN_1e5dcdc7a40(9,DAT_1e5dd2faa50 * 4.0);
    local_170 = *(char **)(DAT_1e5dd3ea8c8 + 0x3a14);
    uStack_168 = *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a1c);
    fStack_164 = *(float *)(DAT_1e5dd3ea8c8 + 0x3a20) * *(float *)(DAT_1e5dd3ea8c8 + 0x38f0);
    uVar10 = FUN_1e5dcdc7170(&local_170);
    FUN_1e5dcdc77f0(8,uVar10);
    if (*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) {
      plVar3 = *(longlong **)(DAT_1e5dd3ea8c8 + 0x4048);
      iVar7 = FUN_1e5dcdc6740("picker",0,
                              *(undefined4 *)(plVar3[0x1f] + -4 + (longlong)(int)plVar3[0x1e] * 4));
      if (*(int *)(*plVar3 + 0x4090) == iVar7) {
        FUN_1e5dcdde8a0(iVar7,0xb,"picker");
      }
      if ((*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) < *(int *)(DAT_1e5dd3ea8c8 + 0x4ad0)) &&
         (*(int *)((longlong)*(int *)(DAT_1e5dd3ea8c8 + 0x4ae0) * 0x38 +
                  *(longlong *)(DAT_1e5dd3ea8c8 + 0x4ad8)) == iVar7)) {
        FUN_1e5dcdc65b0(&local_170,0x14,"##Popup_%08x",iVar7);
        cVar6 = FUN_1e5dcdd0520(&local_170,0,0x4000141);
        lVar18 = local_res20;
        if (cVar6 == '\0') {
          FUN_1e5dcdd8650();
          lVar18 = local_res20;
        }
        else {
          lVar15 = *(longlong *)(lVar4 + 0x4048);
          if (*(short *)(lVar15 + 0xc2) == 1) {
            if (param_1 != pcVar24) {
              FUN_1e5dce08010(param_1,pcVar24,0);
              FUN_1e5dce0ca10();
            }
            lVar18 = DAT_1e5dd3ea8c8;
            *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) = *(uint *)(DAT_1e5dd3ea8c8 + 0x4998) | 1;
            *(float *)(lVar18 + 0x49a0) = fVar39 * 9.4;
            bVar5 = FUN_1e5dce195f0("##picker",param_2,local_148 & 0x1f890002 | 0x7401a0,
                                    lVar4 + 0x5e04);
            bVar25 = bVar25 | bVar5;
            FUN_1e5dcdd8650();
            lVar18 = lVar15;
          }
          else {
            FUN_1e5dcdd8650();
          }
        }
      }
      else {
        *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
        lVar18 = local_res20;
      }
    }
    else {
      *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x49f8) = 0;
    }
    FUN_1e5dcdc79e0(1);
    FUN_1e5dcdc7b50(2);
  }
  if ((param_1 != pcVar24) && (-1 < (char)uVar20)) {
    FUN_1e5dcdd6870();
    if ((uVar20 & 0x20) == 0) {
      fVar41 = fVar29 + *(float *)(lVar4 + 0x3944);
    }
    *(float *)(local_158 + 0x100) = fVar32 + fVar41;
    FUN_1e5dce08010(param_1,pcVar24,0);
  }
  if ((bVar25 != 0) && (lVar18 == 0)) {
    if (local_1b8 == 0) {
      auVar31._0_4_ = (float)local_198;
      auVar31._4_4_ = (float)(int)uStack_194;
      auVar31._8_4_ = (float)uStack_194._4_4_;
      auVar31._12_4_ = (float)iStack_18c;
      _local_1b0 = divps(auVar31,_DAT_1e5dd283fd0);
    }
    if ((uVar19 & 0x8200000) == 0x8200000) {
      *(undefined4 *)(lVar4 + 0x5df8) = local_1b0._0_4_;
      *(undefined4 *)(lVar4 + 0x5dfc) = local_1b0._4_4_;
      FUN_1e5dcdc72d0();
      uVar10 = local_1b0._0_4_;
      uVar36 = local_1b0._4_4_;
      fVar29 = fStack_1a8;
      local_158 = local_1b0;
      local_150 = fStack_1a8;
      *(undefined4 *)(lVar4 + 0x5df4) = *(undefined4 *)(lVar4 + 0x5df0);
      local_14c = 0;
      uVar11 = FUN_1e5dcdc7170(&local_158);
      *(undefined4 *)(lVar4 + 0x5e00) = uVar11;
    }
    else {
      uVar10 = local_1b0._0_4_;
      uVar36 = local_1b0._4_4_;
      fVar29 = fStack_1a8;
    }
    if ((uVar19 & 0x10100000) == 0x10100000) {
      FUN_1e5dcdc7220();
      uVar10 = local_1b0._0_4_;
      uVar36 = local_1b0._4_4_;
      fVar29 = fStack_1a8;
    }
    *(undefined4 *)*param_2 = uVar10;
    *(undefined4 *)(*param_2 + 4) = uVar36;
    *(float *)(*param_2 + 8) = fVar29;
    if (local_19c == 0) {
      *(float *)param_2[1] = fStack_1a4;
    }
  }
  if (local_144 == 0) {
    *(undefined4 *)(lVar4 + 0x5df0) = 0;
  }
  piVar1 = (int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xf0);
  *piVar1 = *piVar1 + -1;
  FUN_1e5dcdd70e0();
  if ((((*(byte *)(lVar4 + 0x49c0) & 1) == 0) || ((uVar20 >> 9 & 1) != 0)) ||
     (cVar6 = FUN_1e5dcddd050(), cVar6 == '\0')) goto LAB_1e5dce1956d;
  puVar13 = (undefined8 *)FUN_1e5dcddd130("_COL3F");
  if (puVar13 != (undefined8 *)0x0) {
    puVar14 = (undefined8 *)*puVar13;
    bVar25 = 1;
    *(undefined8 *)*param_2 = *puVar14;
    *(undefined4 *)(*param_2 + 8) = *(undefined4 *)(puVar14 + 1);
  }
  puVar14 = (undefined8 *)FUN_1e5dcddd130("_COL4F");
  if (puVar14 == (undefined8 *)0x0) {
    if (puVar13 != (undefined8 *)0x0) goto LAB_1e5dce19520;
  }
  else {
    FUN_1e5dd16b4d0(param_2,*puVar14,(ulonglong)local_1a0 << 2);
    bVar25 = 1;
LAB_1e5dce19520:
    if ((uVar19 & 0x10000000) != 0) {
      FUN_1e5dcdc7220();
    }
  }
  pcVar24 = (char *)(DAT_1e5dd3ea8c8 + 0x4d7a);
  *(undefined1 *)(DAT_1e5dd3ea8c8 + 0x4d32) = 0;
  if (*pcVar24 != '\0') {
    FUN_1e5dcddcdc0();
  }
LAB_1e5dce1956d:
  if (((lVar18 != 0) && (*(int *)(lVar4 + 0x40a8) != 0)) &&
     (*(longlong *)(lVar4 + 0x40c8) == lVar18)) {
    *(int *)(lVar4 + 0x49b8) = *(int *)(lVar4 + 0x40a8);
  }
  lVar15 = DAT_1e5dd3ea8c8;
  if (((bVar25 != 0) && (*(int *)(lVar4 + 0x49b8) != 0)) &&
     (*(short *)(DAT_1e5dd3ea8c8 + 0x5e62) < 1)) {
    if ((*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == *(int *)(lVar4 + 0x49b8)) ||
       (*(int *)(DAT_1e5dd3ea8c8 + 0x40a8) == 0)) {
      *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x40b8) = 0x101;
    }
    *(uint *)(lVar15 + 0x49c0) = *(uint *)(lVar15 + 0x49c0) | 4;
  }
  return (ulonglong)bVar25;
}

