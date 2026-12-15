/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce01f00
 * RVA: 0x201F00
 * Ghidra symbol: FUN_1e5dce01f00
 * Signature: undefined FUN_1e5dce01f00(void)
 */

undefined8 FUN_1e5dce01f00(undefined8 param_1,byte *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  float fVar3;
  float fVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  int iVar8;
  bool bVar9;
  char cVar10;
  byte bVar11;
  int iVar12;
  int iVar13;
  uint *puVar14;
  longlong lVar15;
  int *piVar16;
  undefined8 uVar17;
  short sVar18;
  int iVar19;
  undefined4 *puVar20;
  undefined1 uVar21;
  short *psVar22;
  int *piVar23;
  longlong lVar24;
  undefined1 *puVar25;
  undefined4 *puVar26;
  int iVar27;
  uint uVar28;
  uint *puVar29;
  int *piVar30;
  ulonglong uVar31;
  longlong *plVar32;
  longlong *plVar33;
  uint uVar34;
  ulonglong uVar35;
  longlong *plVar36;
  ulonglong uVar37;
  uint uVar38;
  ulonglong uVar39;
  longlong lVar40;
  undefined1 *puVar41;
  longlong lVar42;
  ulonglong uVar43;
  ulonglong uVar44;
  longlong lVar45;
  undefined1 *puVar46;
  undefined4 *puVar47;
  undefined1 *puVar48;
  longlong lVar49;
  uint uVar50;
  ushort *puVar51;
  int iVar52;
  uint *puVar53;
  uint uVar54;
  ulonglong uVar55;
  longlong lVar56;
  float fVar57;
  float fVar58;
  float fVar59;
  byte local_res20;
  undefined1 *in_stack_fffffffffffffcf8;
  undefined4 uVar60;
  int local_2c8;
  int local_2c0;
  uint local_2bc;
  longlong local_2a8;
  longlong local_2a0;
  longlong local_288;
  longlong local_278;
  int local_270;
  int local_26c;
  longlong local_268;
  undefined8 local_260;
  ulonglong uStack_258;
  undefined8 local_250;
  longlong *local_248;
  uint *local_240;
  ulonglong local_238;
  ulonglong local_230;
  longlong local_228;
  uint local_220;
  uint local_21c;
  longlong *local_218;
  ulonglong local_210;
  longlong local_208;
  int *local_200;
  uint *local_1f8;
  undefined1 local_1e8 [80];
  undefined1 local_198 [304];
  
  lVar42 = *(longlong *)(param_2 + 0x80);
  lVar45 = (longlong)*(int *)(param_2 + 0x78) * 0x88 + lVar42;
  for (; lVar42 != lVar45; lVar42 = lVar42 + 0x88) {
    *(float *)(lVar42 + 0x14) = (float)(int)*(float *)(lVar42 + 0x14);
  }
  uVar55 = 0;
  iVar12 = 0;
  if (*(int *)(param_2 + 0x494) < 0) {
    local_26c = -1;
    local_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_270 = 0x1b00f5;
    if ((*param_2 & 2) != 0) {
      local_270 = 0x20002;
    }
    FUN_1e5dce00b60(param_2 + 0x68,&local_270);
    *(int *)(param_2 + 0x494) = *(int *)(param_2 + 0x68) + -1;
  }
  if ((*(int *)(param_2 + 0x498) < 0) && ((*param_2 & 4) == 0)) {
    local_26c = -1;
    local_268 = 0;
    local_260 = 0;
    uStack_258 = 0;
    local_270 = 0x400041;
    FUN_1e5dce00b60(param_2 + 0x68,&local_270);
    *(int *)(param_2 + 0x498) = *(int *)(param_2 + 0x68) + -1;
  }
  param_2[8] = 0;
  param_2[9] = 0;
  param_2[10] = 0;
  param_2[0xb] = 0;
  param_2[0xc] = 0;
  param_2[0xd] = 0;
  param_2[0xe] = 0;
  param_2[0xf] = 0;
  param_2[0x40] = 0;
  param_2[0x41] = 0;
  param_2[0x42] = 0;
  param_2[0x43] = 0;
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  param_2[0x48] = 0;
  param_2[0x49] = 0;
  param_2[0x4a] = 0;
  param_2[0x4b] = 0;
  param_2[0x4c] = 0;
  param_2[0x4d] = 0;
  param_2[0x4e] = 0;
  param_2[0x4f] = 0;
  param_2[0x50] = 0;
  param_2[0x51] = 0;
  param_2[0x52] = 0;
  param_2[0x53] = 0;
  param_2[0x54] = 0;
  param_2[0x55] = 0;
  param_2[0x56] = 0;
  param_2[0x57] = 0;
  if (*(longlong *)(param_2 + 0x30) != 0) {
    FUN_1e5dcdca910();
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    FUN_1e5dcdca910();
  }
  param_2[0x30] = 0;
  param_2[0x31] = 0;
  param_2[0x32] = 0;
  param_2[0x33] = 0;
  param_2[0x34] = 0;
  param_2[0x35] = 0;
  param_2[0x36] = 0;
  param_2[0x37] = 0;
  param_2[0x38] = 0;
  param_2[0x39] = 0;
  param_2[0x3a] = 0;
  param_2[0x3b] = 0;
  param_2[0x3c] = 0;
  param_2[0x3d] = 0;
  param_2[0x3e] = 0;
  param_2[0x3f] = 0;
  param_2[0x29] = 0;
  local_res20 = 0;
  local_210 = (ulonglong)(uint)local_210;
  local_2a8 = 0;
  local_208 = 0;
  local_230 = (ulonglong)(uint)local_230;
  local_2a0 = 0;
  local_228 = 0;
  uVar50 = *(uint *)(param_2 + 0x78);
  if (0 < (int)uVar50) {
    uVar28 = uVar50;
    if ((int)uVar50 < 8) {
      uVar28 = 8;
    }
    if (0 < (int)uVar28) {
      local_2a8 = _malloc_base((longlong)(int)uVar28 * 0x70);
      lVar42 = local_2a8;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      local_210 = (ulonglong)uVar28 << 0x20;
      local_208 = lVar42;
    }
  }
  local_210 = CONCAT44(local_210._4_4_,uVar50);
  uVar28 = *(uint *)(param_2 + 0x58);
  if (0 < (int)uVar28) {
    uVar54 = uVar28;
    if ((int)uVar28 < 8) {
      uVar54 = 8;
    }
    if (0 < (int)uVar54) {
      local_2a0 = _malloc_base((longlong)(int)uVar54 << 5);
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      local_230 = (ulonglong)uVar54 << 0x20;
      local_228 = local_2a0;
    }
  }
  local_230 = CONCAT44(local_230._4_4_,uVar28);
  FUN_1e5dd16b110(local_2a8,0,(longlong)(int)(uVar50 * 0x70));
  FUN_1e5dd16b110(local_2a0,0,(longlong)(int)(uVar28 << 5));
  if (0 < *(int *)(param_2 + 0x78)) {
    puVar29 = (uint *)(local_2a8 + 0x44);
    uVar35 = uVar55;
    uVar39 = uVar55;
    do {
      lVar42 = *(longlong *)(param_2 + 0x80) + uVar35;
      puVar29[-1] = 0xffffffff;
      if (0 < *(int *)(param_2 + 0x58)) {
        uVar54 = 0xffffffff;
        uVar31 = uVar55;
        uVar43 = uVar55;
        do {
          if (uVar54 != 0xffffffff) break;
          uVar34 = (uint)uVar31;
          if (*(longlong *)(lVar42 + 0x80) == *(longlong *)(uVar43 + *(longlong *)(param_2 + 0x60)))
          {
            puVar29[-1] = uVar34;
            uVar54 = uVar34;
          }
          uVar31 = (ulonglong)(uVar34 + 1);
          uVar43 = uVar43 + 8;
        } while ((int)(uVar34 + 1) < *(int *)(param_2 + 0x58));
      }
      if ((puVar29[-1] == 0xffffffff) ||
         (cVar10 = FUN_1e5dce00f20(puVar29 + -0x11,param_1,lVar42,param_3), cVar10 == '\0')) {
        uVar17 = 0;
        goto LAB_1e5dce03459;
      }
      local_res20 = local_res20 | (byte)((uint)*(undefined4 *)(lVar42 + 0x4c) >> 8) & 1;
      lVar45 = (longlong)(int)puVar29[-1] * 0x20;
      psVar22 = &DAT_1e5dd27018c;
      if (*(short **)(lVar42 + 0x38) != (short *)0x0) {
        psVar22 = *(short **)(lVar42 + 0x38);
      }
      *(short **)(puVar29 + -3) = psVar22;
      sVar18 = *psVar22;
      while ((sVar18 != 0 && (uVar5 = psVar22[1], uVar5 != 0))) {
        uVar54 = (uint)uVar5;
        if ((int)(uint)uVar5 <= (int)*puVar29) {
          uVar54 = *puVar29;
        }
        *puVar29 = uVar54;
        psVar22 = psVar22 + 2;
        sVar18 = *psVar22;
      }
      *(int *)(lVar45 + local_2a0) = *(int *)(lVar45 + local_2a0) + 1;
      uVar54 = *puVar29;
      if ((int)*puVar29 <= *(int *)(lVar45 + 4 + local_2a0)) {
        uVar54 = *(uint *)(lVar45 + 4 + local_2a0);
      }
      *(uint *)(lVar45 + 4 + local_2a0) = uVar54;
      uVar54 = (int)uVar39 + 1;
      uVar39 = (ulonglong)uVar54;
      puVar29 = puVar29 + 0x1c;
      uVar35 = uVar35 + 0x88;
    } while ((int)uVar54 < *(int *)(param_2 + 0x78));
  }
  local_2c8 = 0;
  local_2bc = 1;
  uVar35 = (ulonglong)uVar50;
  if (0 < (int)uVar50) {
    plVar36 = (longlong *)(local_2a8 + 0x58);
    do {
      lVar42 = (longlong)(int)plVar36[-3] * 0x20 + local_2a0;
      iVar27 = *(int *)((longlong)plVar36 + -0x14) + 0x20 >> 5;
      iVar12 = *(int *)((longlong)plVar36 + -4);
      if (iVar12 < iVar27) {
        if (iVar12 == 0) {
          iVar12 = 8;
        }
        else {
          iVar12 = iVar12 / 2 + iVar12;
        }
        iVar19 = iVar27;
        if (iVar27 < iVar12) {
          iVar19 = iVar12;
        }
        FUN_1e5dcddfd30(plVar36 + -1,iVar19);
      }
      *(int *)(plVar36 + -1) = iVar27;
      FUN_1e5dd16b110(*plVar36,0,(longlong)iVar27 << 2);
      if (*(int *)(lVar42 + 0x10) == 0) {
        iVar12 = *(int *)(lVar42 + 4) + 0x20 >> 5;
        if (*(int *)(lVar42 + 0x14) < iVar12) {
          FUN_1e5dcddfd30(lVar42 + 0x10);
        }
        *(int *)(lVar42 + 0x10) = iVar12;
        FUN_1e5dd16b110(*(undefined8 *)(lVar42 + 0x18),0,(longlong)iVar12 << 2);
      }
      puVar51 = (ushort *)plVar36[-4];
      uVar5 = *puVar51;
      iVar12 = local_2c8;
      while ((local_2c8 = iVar12, uVar5 != 0 && (puVar51[1] != 0))) {
        uVar54 = (uint)*puVar51;
        if (*puVar51 <= puVar51[1]) {
          do {
            uVar34 = 1 << ((byte)uVar54 & 0x1f);
            lVar45 = (longlong)(int)uVar54 >> 5;
            if (((*(uint *)(*(longlong *)(lVar42 + 0x18) + lVar45 * 4) & uVar34) == 0) &&
               (iVar12 = FUN_1e5dcf75a40(plVar36[-8]), iVar12 != 0)) {
              *(int *)(plVar36 + -2) = (int)plVar36[-2] + 1;
              *(int *)(lVar42 + 8) = *(int *)(lVar42 + 8) + 1;
              puVar29 = (uint *)(*plVar36 + lVar45 * 4);
              *puVar29 = *puVar29 | uVar34;
              puVar29 = (uint *)(*(longlong *)(lVar42 + 0x18) + lVar45 * 4);
              *puVar29 = *puVar29 | uVar34;
              uVar55 = (ulonglong)((int)uVar55 + 1);
            }
            uVar54 = uVar54 + 1;
          } while ((int)uVar54 <= (int)(uint)puVar51[1]);
          local_2c8 = (int)uVar55;
        }
        puVar51 = puVar51 + 2;
        uVar5 = *puVar51;
        iVar12 = local_2c8;
      }
      plVar36 = plVar36 + 0xe;
      uVar35 = uVar35 - 1;
    } while (uVar35 != 0);
    plVar36 = (longlong *)(local_2a8 + 0x68);
    uVar55 = (ulonglong)uVar50;
    do {
      iVar27 = (int)plVar36[-4];
      if (*(int *)((longlong)plVar36 + -4) < iVar27) {
        lVar42 = _malloc_base((longlong)iVar27 * 0x28);
        if (DAT_1e5dd3ea8c8 != 0) {
          FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
        }
        if (*plVar36 != 0) {
          FUN_1e5dd16b4d0(lVar42,*plVar36,(longlong)(int)plVar36[-1] * 0x28);
          FUN_1e5dcdca910(*plVar36);
        }
        *plVar36 = lVar42;
        *(int *)((longlong)plVar36 + -4) = iVar27;
      }
      puVar29 = (uint *)plVar36[-2];
      puVar14 = puVar29 + (int)plVar36[-3];
      local_240 = puVar14;
      if (puVar29 < puVar14) {
        puVar53 = puVar29;
        do {
          uVar54 = *puVar53;
          uVar34 = 0;
          if (uVar54 != 0) {
            do {
              if ((uVar54 >> (uVar34 & 0x1f) & 1) != 0) {
                local_260 = 0;
                local_250 = 0;
                uStack_258 = (ulonglong)
                             (((int)puVar53 * 8 + (int)puVar29 * -8 & 0xffffffe0U) + uVar34) &
                             0xffffffff0000ffff;
                iVar27 = *(int *)((longlong)plVar36 + -4);
                if ((int)plVar36[-1] == iVar27) {
                  iVar19 = (int)plVar36[-1] + 1;
                  if (iVar27 == 0) {
                    iVar27 = 8;
                  }
                  else {
                    iVar27 = iVar27 / 2 + iVar27;
                  }
                  if (iVar19 < iVar27) {
                    iVar19 = iVar27;
                  }
                  FUN_1e5dce03600(plVar36 + -1,iVar19);
                }
                lVar45 = (longlong)(int)plVar36[-1];
                lVar42 = *plVar36;
                puVar1 = (undefined8 *)(lVar42 + lVar45 * 0x28);
                *puVar1 = 0;
                puVar1[1] = 0;
                puVar1 = (undefined8 *)(lVar42 + 0x10 + lVar45 * 0x28);
                *puVar1 = local_260;
                puVar1[1] = uStack_258;
                *(undefined8 *)(lVar42 + 0x20 + lVar45 * 0x28) = local_250;
                *(int *)(plVar36 + -1) = (int)plVar36[-1] + 1;
              }
              uVar34 = uVar34 + 1;
              puVar14 = local_240;
            } while (uVar34 < 0x20);
          }
          puVar53 = puVar53 + 1;
        } while (puVar53 < puVar14);
      }
      if (plVar36[-2] != 0) {
        plVar36[-3] = 0;
        FUN_1e5dcdca910();
        plVar36[-2] = 0;
      }
      plVar36 = plVar36 + 0xe;
      uVar55 = uVar55 - 1;
    } while (uVar55 != 0);
  }
  if (0 < (int)uVar28) {
    plVar36 = (longlong *)(local_2a0 + 0x18);
    uVar55 = (ulonglong)uVar28;
    do {
      if (*plVar36 != 0) {
        plVar36[-1] = 0;
        FUN_1e5dcdca910();
        *plVar36 = 0;
      }
      plVar36 = plVar36 + 4;
      uVar55 = uVar55 - 1;
    } while (uVar55 != 0);
  }
  if (local_2a0 != 0) {
    local_230 = 0;
    FUN_1e5dcdca910(local_2a0);
    local_2a0 = 0;
    local_228 = 0;
  }
  local_26c = 0;
  local_268 = 0;
  iVar27 = local_26c;
  lVar42 = local_268;
  if (0 < iVar12) {
    iVar19 = iVar12;
    if (iVar12 < 8) {
      iVar19 = 8;
    }
    if ((0 < iVar19) &&
       (lVar42 = _malloc_base((longlong)iVar19 * 0x18), iVar27 = iVar19, DAT_1e5dd3ea8c8 != 0)) {
      FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
    }
  }
  local_268 = lVar42;
  local_26c = iVar27;
  lVar45 = local_268;
  local_270 = iVar12;
  FUN_1e5dd16b110(local_268,0,(longlong)(iVar12 * 0x18));
  iVar12 = 0;
  local_2c8 = 0;
  local_21c = 0;
  local_218 = (longlong *)0x0;
  lVar15 = _malloc_base(0x40000);
  lVar42 = DAT_1e5dd3ea8c8;
  if (DAT_1e5dd3ea8c8 != 0) {
    piVar30 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
    piVar16 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 + (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8)
    ;
    if (*piVar16 != *piVar30) {
      iVar27 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
      lVar40 = (longlong)iVar27;
      sVar18 = (short)iVar27 +
               ((short)((ulonglong)(lVar40 * 0x2aaaaaab) >> 0x20) +
               (short)((lVar40 / 6 + (lVar40 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
      *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar18;
      piVar16 = (int *)((longlong)sVar18 * 8 + 0x6074 + lVar42);
      *piVar16 = *piVar30;
      piVar16[1] = 0;
    }
    *(short *)(piVar16 + 1) = (short)piVar16[1] + 1;
    piVar30 = (int *)(lVar42 + 0x6068);
    *piVar30 = *piVar30 + 1;
  }
  uVar28 = 8;
  plVar36 = (longlong *)_malloc_base(0x40);
  local_248 = plVar36;
  if (DAT_1e5dd3ea8c8 != 0) {
    FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
  }
  uVar60 = (undefined4)((ulonglong)in_stack_fffffffffffffcf8 >> 0x20);
  local_21c = 8;
  *plVar36 = lVar15;
  local_220 = 1;
  iVar19 = 0;
  iVar27 = 0;
  local_218 = plVar36;
  if (0 < (int)uVar50) {
    local_278 = 0;
    piVar30 = (int *)(local_2a8 + 0x60);
    local_238 = (ulonglong)uVar50;
    do {
      uVar55 = 0;
      lVar42 = *(longlong *)(param_2 + 0x80);
      if (piVar30[-6] != 0) {
        *(longlong *)(piVar30 + -0xc) = lVar45 + (longlong)iVar12 * 0x18;
        iVar12 = iVar12 + piVar30[-6];
        fVar57 = *(float *)(local_278 + 0x50 + lVar42);
        if (fVar57 == 1.0) {
          bVar9 = false;
        }
        else {
          bVar9 = true;
          puVar46 = local_198;
          uVar35 = uVar55;
          do {
            lVar42 = (longlong)((float)uVar35 * fVar57);
            uVar21 = 0xff;
            if ((uint)lVar42 < 0x100) {
              uVar21 = (char)lVar42;
            }
            *puVar46 = uVar21;
            uVar54 = (int)uVar35 + 1;
            uVar35 = (ulonglong)uVar54;
            puVar46 = puVar46 + 1;
          } while (uVar54 < 0x100);
        }
        iVar52 = *(int *)(param_2 + 0x14);
        local_2c0 = 0;
        uVar35 = uVar55;
        iVar19 = iVar27;
        if (0 < *piVar30) {
          do {
            lVar42 = *(longlong *)(piVar30 + 2);
            iVar13 = FUN_1e5dcf75a40(*(undefined8 *)(piVar30 + -0x12),
                                     *(undefined4 *)(uVar55 + 0x18 + lVar42));
            iVar19 = iVar27;
            if ((iVar13 != 0) &&
               (iVar13 = FUN_1e5dcf767a0(*(undefined8 *)(piVar30 + -0x12),iVar13,piVar30[-0xf]),
               iVar13 == 0)) {
              lVar15 = *(longlong *)(*(longlong *)(piVar30 + -0x12) + 0x78);
              if ((*(byte *)(piVar30 + -0x10) & 0x20) != 0) {
                FUN_1e5dcf7ef90(lVar15);
              }
              if ((*(byte *)(piVar30 + -0x10) & 0x40) != 0) {
                FUN_1e5dcf7f0a0(lVar15);
              }
              if (lVar15 != -0x30) {
                lVar15 = *(longlong *)(*(longlong *)(piVar30 + -0x12) + 0x78);
                iVar13 = FUN_1e5dcf79320(lVar15,piVar30[-0xe]);
                if (iVar13 == 0) {
                  lVar40 = *(longlong *)(*(longlong *)(piVar30 + -0x12) + 0x78);
                  local_200 = (int *)(lVar40 + 0x68);
                  iVar13 = *(int *)(lVar40 + 0x6c);
                  *(int *)(uVar55 + lVar42) = iVar13;
                  iVar8 = *local_200;
                  *(int *)(uVar55 + 4 + lVar42) = iVar8;
                  *(undefined4 *)(uVar55 + 8 + lVar42) =
                       *(undefined4 *)(*(longlong *)(*(longlong *)(piVar30 + -0x12) + 0x78) + 0x90);
                  *(int *)(uVar55 + 0xc + lVar42) =
                       -*(int *)(*(longlong *)(*(longlong *)(piVar30 + -0x12) + 0x78) + 0x94);
                  uVar54 = *(int *)(lVar15 + 0x58) + 0x3f;
                  *(float *)(uVar55 + 0x10 + lVar42) =
                       (float)((int)((uVar54 & 0xffffffc0) + ((int)uVar54 >> 0x1f & 0x3fU)) >> 6);
                  *(bool *)(uVar55 + 0x14 + lVar42) = *(char *)(lVar40 + 0x82) == '\a';
                  if (local_200 != (int *)0x0) {
                    iVar19 = iVar13 * iVar8 * 4;
                    if (0x40000 < iVar19 + local_2c8) {
                      local_240 = (uint *)_malloc_base(0x40000);
                      lVar15 = DAT_1e5dd3ea8c8;
                      if (DAT_1e5dd3ea8c8 != 0) {
                        piVar16 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
                        piVar23 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                                         (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
                        if (*piVar23 != *piVar16) {
                          iVar13 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
                          lVar40 = (longlong)iVar13;
                          sVar18 = (short)iVar13 +
                                   ((short)((ulonglong)(lVar40 * 0x2aaaaaab) >> 0x20) +
                                   (short)((lVar40 / 6 + (lVar40 >> 0x3f) & 0xffffffffU) >> 0x1f)) *
                                   -6;
                          *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar18;
                          piVar23 = (int *)(lVar15 + 0x6074 + (longlong)sVar18 * 8);
                          *piVar23 = *piVar16;
                          *(undefined4 *)(lVar15 + 0x6078 + (longlong)sVar18 * 8) = 0;
                        }
                        *(short *)(piVar23 + 1) = (short)piVar23[1] + 1;
                        *(int *)(lVar15 + 0x6068) = *(int *)(lVar15 + 0x6068) + 1;
                      }
                      plVar36 = local_248;
                      uVar54 = local_21c;
                      plVar32 = local_218;
                      if (local_2bc == uVar28) {
                        if (uVar28 == 0) {
                          uVar34 = 8;
                        }
                        else {
                          uVar34 = (int)uVar28 / 2 + uVar28;
                        }
                        uVar38 = local_2bc + 1;
                        if ((int)(local_2bc + 1) < (int)uVar34) {
                          uVar38 = uVar34;
                        }
                        if ((int)uVar28 < (int)uVar38) {
                          plVar36 = (longlong *)_malloc_base((longlong)(int)uVar38 << 3);
                          if (DAT_1e5dd3ea8c8 != 0) {
                            FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,
                                            *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
                          }
                          plVar33 = local_248;
                          uVar28 = uVar38;
                          uVar54 = uVar38;
                          plVar32 = plVar36;
                          if (local_248 != (longlong *)0x0) {
                            FUN_1e5dd16b4d0(plVar36,local_248,(longlong)(int)local_2bc << 3);
                            FUN_1e5dcdca910(plVar33);
                          }
                        }
                      }
                      local_218 = plVar32;
                      local_21c = uVar54;
                      local_248 = plVar36;
                      local_248[(int)local_2bc] = (longlong)local_240;
                      local_2bc = local_2bc + 1;
                      local_2c8 = 0;
                      local_220 = local_2bc;
                    }
                    lVar15 = (longlong)local_2c8;
                    lVar40 = local_248[(int)(local_2bc - 1)] + lVar15;
                    *(longlong *)(uVar55 + 0x20 + lVar42) = lVar40;
                    local_2c8 = local_2c8 + iVar19;
                    in_stack_fffffffffffffcf8 = local_198;
                    if (!bVar9) {
                      in_stack_fffffffffffffcf8 = (undefined1 *)0x0;
                    }
                    FUN_1e5dce01110(lVar15,local_200,lVar40,*(undefined4 *)(uVar55 + lVar42),
                                    in_stack_fffffffffffffcf8);
                    *(int *)(*(longlong *)(piVar30 + -0xc) + 4 + uVar35) =
                         *(int *)(uVar55 + lVar42) + iVar52;
                    *(int *)(*(longlong *)(piVar30 + -0xc) + 8 + uVar35) =
                         *(int *)(uVar55 + 4 + lVar42) + iVar52;
                    iVar19 = iVar27 + *(int *)(*(longlong *)(piVar30 + -0xc) + 8 + uVar35) *
                                      *(int *)(*(longlong *)(piVar30 + -0xc) + 4 + uVar35);
                  }
                }
              }
            }
            local_2c0 = local_2c0 + 1;
            uVar55 = uVar55 + 0x28;
            uVar35 = uVar35 + 0x18;
            iVar27 = iVar19;
          } while (local_2c0 < *piVar30);
        }
      }
      uVar60 = (undefined4)((ulonglong)in_stack_fffffffffffffcf8 >> 0x20);
      piVar30 = piVar30 + 0x1c;
      local_278 = local_278 + 0x88;
      local_238 = local_238 - 1;
    } while (local_238 != 0);
    local_238 = 0;
  }
  uVar35 = (ulonglong)uVar50;
  uVar55 = 0;
  if ((float)iVar19 < 0.0) {
    fVar57 = (float)FUN_1e5dd1695e0();
  }
  else {
    fVar57 = SQRT((float)iVar19);
  }
  param_2[0x44] = 0;
  param_2[0x45] = 0;
  param_2[0x46] = 0;
  param_2[0x47] = 0;
  iVar12 = *(int *)(param_2 + 0x10);
  if (iVar12 < 1) {
    fVar57 = (float)((int)fVar57 + 1);
    if (fVar57 < 2867.2) {
      if (fVar57 < 1433.6) {
        iVar12 = 0x200;
        if (716.8 <= fVar57) {
          iVar12 = 0x400;
        }
      }
      else {
        iVar12 = 0x800;
      }
    }
    else {
      iVar12 = 0x1000;
    }
  }
  *(int *)(param_2 + 0x40) = iVar12;
  uVar28 = iVar12 - *(int *)(param_2 + 0x14);
  local_200 = (int *)((ulonglong)local_200 & 0xffffffff);
  local_240 = (uint *)0x0;
  local_1f8 = (uint *)0x0;
  if (0 < (int)uVar28) {
    uVar54 = uVar28;
    if ((int)uVar28 < 8) {
      uVar54 = 8;
    }
    if (0 < (int)uVar54) {
      puVar29 = (uint *)_malloc_base((longlong)(int)uVar54 << 4);
      local_240 = puVar29;
      if (DAT_1e5dd3ea8c8 != 0) {
        FUN_1e5dcdca990(DAT_1e5dd3ea8c8 + 0x6068,*(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3fa0));
      }
      local_200 = (int *)((ulonglong)uVar54 << 0x20);
      local_1f8 = puVar29;
    }
  }
  puVar29 = local_1f8;
  local_200 = (int *)CONCAT44(local_200._4_4_,uVar28);
  FUN_1e5dce01ad0(local_1e8,*(int *)(param_2 + 0x40) - *(int *)(param_2 + 0x14),
                  0x8000 - *(int *)(param_2 + 0x14),local_1f8,CONCAT44(uVar60,uVar28));
  FUN_1e5dcdfdf80(param_2,local_1e8);
  if (0 < (int)uVar50) {
    piVar30 = (int *)(local_2a8 + 0x48);
    uVar39 = uVar35;
    do {
      if ((*piVar30 != 0) &&
         (FUN_1e5dce01cf0(local_1e8,*(undefined8 *)(piVar30 + -6)), uVar31 = uVar55, uVar43 = uVar55
         , 0 < *piVar30)) {
        do {
          lVar42 = *(longlong *)(piVar30 + -6);
          if (*(int *)(uVar31 + 0x14 + lVar42) != 0) {
            iVar12 = *(int *)(uVar31 + 0x10 + lVar42) + *(int *)(uVar31 + 8 + lVar42);
            if (iVar12 <= *(int *)(param_2 + 0x44)) {
              iVar12 = *(int *)(param_2 + 0x44);
            }
            *(int *)(param_2 + 0x44) = iVar12;
          }
          uVar28 = (int)uVar43 + 1;
          uVar31 = uVar31 + 0x18;
          uVar43 = (ulonglong)uVar28;
        } while ((int)uVar28 < *piVar30);
      }
      piVar30 = piVar30 + 0x1c;
      uVar39 = uVar39 - 1;
    } while (uVar39 != 0);
  }
  uVar28 = *(uint *)(param_2 + 0x44);
  if ((*param_2 & 1) == 0) {
    uVar28 = (int)(uVar28 - 1) >> 1 | uVar28 - 1;
    uVar28 = (int)uVar28 >> 2 | uVar28;
    uVar28 = (int)uVar28 >> 4 | uVar28;
    uVar28 = (int)uVar28 >> 8 | uVar28;
    uVar28 = (int)uVar28 >> 0x10 | uVar28;
  }
  iVar12 = uVar28 + 1;
  *(int *)(param_2 + 0x44) = iVar12;
  *(float *)(param_2 + 0x48) = 1.0 / (float)*(int *)(param_2 + 0x40);
  *(float *)(param_2 + 0x4c) = 1.0 / (float)iVar12;
  lVar42 = (longlong)iVar12 * (longlong)*(int *)(param_2 + 0x40);
  if (local_res20 == 0) {
    uVar17 = _malloc_base(lVar42);
    lVar15 = DAT_1e5dd3ea8c8;
    if (DAT_1e5dd3ea8c8 != 0) {
      piVar30 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
      piVar16 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                       (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
      if (*piVar16 != *piVar30) {
        iVar12 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
        lVar40 = (longlong)iVar12;
        sVar18 = (short)iVar12 +
                 ((short)((ulonglong)(lVar40 * 0x2aaaaaab) >> 0x20) +
                 (short)((lVar40 / 6 + (lVar40 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
        *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar18;
        piVar16 = (int *)(lVar15 + 0x6074 + (longlong)sVar18 * 8);
        *piVar16 = *piVar30;
        piVar16[1] = 0;
      }
      if (lVar42 == -1) {
        *(short *)((longlong)piVar16 + 6) = *(short *)((longlong)piVar16 + 6) + 1;
        *(int *)(lVar15 + 0x606c) = *(int *)(lVar15 + 0x606c) + 1;
      }
      else {
        *(short *)(piVar16 + 1) = (short)piVar16[1] + 1;
        *(int *)(lVar15 + 0x6068) = *(int *)(lVar15 + 0x6068) + 1;
      }
    }
    *(undefined8 *)(param_2 + 0x30) = uVar17;
  }
  else {
    lVar42 = lVar42 * 4;
    uVar17 = _malloc_base(lVar42);
    lVar15 = DAT_1e5dd3ea8c8;
    if (DAT_1e5dd3ea8c8 != 0) {
      piVar30 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
      piVar16 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                       (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
      if (*piVar16 != *piVar30) {
        iVar12 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
        lVar40 = (longlong)iVar12;
        sVar18 = (short)iVar12 +
                 ((short)((ulonglong)(lVar40 * 0x2aaaaaab) >> 0x20) +
                 (short)((lVar40 / 6 + (lVar40 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
        *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar18;
        piVar16 = (int *)(lVar15 + 0x6074 + (longlong)sVar18 * 8);
        *piVar16 = *piVar30;
        piVar16[1] = 0;
      }
      *(short *)(piVar16 + 1) = (short)piVar16[1] + 1;
      piVar30 = (int *)(lVar15 + 0x6068);
      *piVar30 = *piVar30 + 1;
    }
    *(undefined8 *)(param_2 + 0x38) = uVar17;
  }
  FUN_1e5dd16b110(uVar17,0,lVar42);
  local_res20 = 0;
  bVar11 = 0;
  if (0 < (int)uVar50) {
    local_238 = 0;
    puVar20 = (undefined4 *)(local_2a8 + 8);
    do {
      uVar39 = local_238;
      if (puVar20[0x10] != 0) {
        lVar15 = *(longlong *)(param_2 + 0x80) + local_238;
        lVar42 = *(longlong *)(lVar15 + 0x80);
        uVar60 = puVar20[-1];
        uVar2 = *puVar20;
        if (*(char *)(lVar15 + 0x48) == '\0') {
          FUN_1e5dcdfe5a0(lVar42);
          *(undefined4 *)(lVar42 + 0x14) = *(undefined4 *)(lVar15 + 0x14);
          *(byte **)(lVar42 + 0x40) = param_2;
          *(undefined4 *)(lVar42 + 0x68) = uVar60;
          *(undefined4 *)(lVar42 + 0x6c) = uVar2;
        }
        fVar57 = *(float *)(lVar15 + 0x2c);
        fVar3 = *(float *)(lVar42 + 0x68);
        fVar4 = *(float *)(lVar15 + 0x30);
        iVar12 = *(int *)(param_2 + 0x14);
        local_2c0 = 0;
        if (0 < (int)puVar20[0x10]) {
          local_288 = 0;
          uVar31 = uVar55;
          do {
            lVar40 = *(longlong *)(puVar20 + 0x18);
            lVar49 = *(longlong *)(puVar20 + 10);
            if ((*(int *)(local_288 + 4 + lVar49) != 0) || (*(int *)(local_288 + 8 + lVar49) != 0))
            {
              iVar19 = *(int *)(local_288 + 0xc + lVar49) + iVar12;
              iVar52 = *(int *)(local_288 + 0x10 + lVar49) + iVar12;
              fVar58 = (float)*(int *)(uVar31 + 8 + lVar40) + fVar57;
              fVar59 = (float)*(int *)(uVar31 + 0xc + lVar40) + (float)(int)(fVar3 + 0.5) + fVar4;
              iVar27 = *(int *)(uVar31 + 4 + lVar40);
              FUN_1e5dcdfecf0(lVar42,lVar15,*(undefined2 *)(uVar31 + 0x18 + lVar40),fVar58,fVar59,
                              (float)*(int *)(uVar31 + lVar40) + fVar58,(float)iVar27 + fVar59,
                              (float)iVar19 / (float)*(int *)(param_2 + 0x40),
                              (float)iVar52 / (float)*(int *)(param_2 + 0x44),
                              (float)(*(int *)(uVar31 + lVar40) + iVar19) /
                              (float)*(int *)(param_2 + 0x40),
                              (float)(iVar27 + iVar52) / (float)*(int *)(param_2 + 0x44),
                              *(undefined4 *)(uVar31 + 0x10 + lVar40));
              if (*(char *)(uVar31 + 0x14 + lVar40) != '\0') {
                local_res20 = 1;
                puVar29 = (uint *)(*(longlong *)(lVar42 + 0x30) + -0x28 +
                                  (longlong)*(int *)(lVar42 + 0x28) * 0x28);
                *puVar29 = *puVar29 | 1;
              }
              uVar39 = (ulonglong)*(int *)(uVar31 + lVar40);
              lVar56 = (longlong)*(int *)(param_2 + 0x40);
              lVar49 = *(longlong *)(uVar31 + 0x20 + lVar40);
              lVar24 = iVar52 * lVar56 + (longlong)iVar19;
              if (*(longlong *)(param_2 + 0x30) == 0) {
                puVar47 = (undefined4 *)(*(longlong *)(param_2 + 0x38) + lVar24 * 4);
                if (0 < *(int *)(uVar31 + 4 + lVar40)) {
                  lVar24 = uVar39 * 4;
                  uVar43 = uVar55;
                  do {
                    if (0 < (int)uVar39) {
                      puVar26 = puVar47;
                      uVar37 = uVar55;
                      do {
                        *puVar26 = *(undefined4 *)((longlong)puVar26 + (lVar49 - (longlong)puVar47))
                        ;
                        uVar28 = (int)uVar37 + 1;
                        uVar37 = (ulonglong)uVar28;
                        puVar26 = puVar26 + 1;
                        uVar39 = (ulonglong)*(uint *)(uVar31 + lVar40);
                      } while ((int)uVar28 < (int)*(uint *)(uVar31 + lVar40));
                    }
                    uVar28 = (int)uVar43 + 1;
                    uVar43 = (ulonglong)uVar28;
                    puVar47 = puVar47 + lVar56;
                    lVar49 = lVar49 + lVar24;
                  } while ((int)uVar28 < *(int *)(uVar31 + 4 + lVar40));
                }
              }
              else {
                puVar46 = (undefined1 *)(*(longlong *)(param_2 + 0x30) + lVar24);
                if (0 < *(int *)(uVar31 + 4 + lVar40)) {
                  puVar48 = (undefined1 *)(lVar49 + 3);
                  uVar43 = uVar39;
                  uVar37 = uVar55;
                  do {
                    puVar25 = puVar46;
                    puVar41 = puVar48;
                    uVar44 = uVar55;
                    if (0 < (int)uVar43) {
                      do {
                        *puVar25 = *puVar41;
                        uVar28 = (int)uVar44 + 1;
                        uVar43 = (ulonglong)*(uint *)(uVar31 + lVar40);
                        puVar25 = puVar25 + 1;
                        puVar41 = puVar41 + 4;
                        uVar44 = (ulonglong)uVar28;
                      } while ((int)uVar28 < (int)*(uint *)(uVar31 + lVar40));
                    }
                    uVar28 = (int)uVar37 + 1;
                    uVar37 = (ulonglong)uVar28;
                    puVar46 = puVar46 + lVar56;
                    puVar48 = puVar48 + uVar39 * 4;
                  } while ((int)uVar28 < *(int *)(uVar31 + 4 + lVar40));
                }
              }
            }
            local_2c0 = local_2c0 + 1;
            uVar31 = uVar31 + 0x28;
            local_288 = local_288 + 0x18;
            uVar39 = local_238;
          } while (local_2c0 < (int)puVar20[0x10]);
        }
        *(undefined8 *)(puVar20 + 10) = 0;
      }
      puVar20 = puVar20 + 0x1c;
      local_238 = uVar39 + 0x88;
      uVar35 = uVar35 - 1;
      puVar29 = local_240;
      bVar11 = local_res20;
    } while (uVar35 != 0);
  }
  plVar36 = local_248;
  param_2[0x29] = bVar11;
  if (0 < (int)local_2bc) {
    uVar35 = (ulonglong)local_2bc;
    plVar32 = local_248;
    do {
      lVar15 = DAT_1e5dd3ea8c8;
      lVar42 = *plVar32;
      if ((lVar42 != 0) && (DAT_1e5dd3ea8c8 != 0)) {
        piVar30 = (int *)(DAT_1e5dd3ea8c8 + 0x3fa0);
        piVar16 = (int *)(DAT_1e5dd3ea8c8 + 0x6074 +
                         (longlong)*(short *)(DAT_1e5dd3ea8c8 + 0x6070) * 8);
        if (*piVar16 != *piVar30) {
          iVar12 = *(short *)(DAT_1e5dd3ea8c8 + 0x6070) + 1;
          lVar40 = (longlong)iVar12;
          sVar18 = (short)iVar12 +
                   ((short)((ulonglong)(lVar40 * 0x2aaaaaab) >> 0x20) +
                   (short)((lVar40 / 6 + (lVar40 >> 0x3f) & 0xffffffffU) >> 0x1f)) * -6;
          *(short *)(DAT_1e5dd3ea8c8 + 0x6070) = sVar18;
          piVar16 = (int *)(lVar15 + 0x6074 + (longlong)sVar18 * 8);
          *piVar16 = *piVar30;
          *(undefined4 *)(lVar15 + 0x6078 + (longlong)sVar18 * 8) = 0;
        }
        *(short *)((longlong)piVar16 + 6) = *(short *)((longlong)piVar16 + 6) + 1;
        *(int *)(lVar15 + 0x606c) = *(int *)(lVar15 + 0x606c) + 1;
      }
      thunk_FUN_1e5dd0e06e0(lVar42);
      plVar32 = plVar32 + 1;
      uVar35 = uVar35 - 1;
    } while (uVar35 != 0);
  }
  if (0 < (int)uVar50) {
    plVar32 = (longlong *)(local_2a8 + 0x18);
    uVar35 = (ulonglong)uVar50;
    do {
      if (plVar32[10] != 0) {
        FUN_1e5dcdca910();
      }
      if (plVar32[8] != 0) {
        FUN_1e5dcdca910();
      }
      if (*plVar32 != 0) {
        FUN_1e5dcf75450();
        *plVar32 = 0;
      }
      plVar32 = plVar32 + 0xe;
      uVar35 = uVar35 - 1;
    } while (uVar35 != 0);
  }
  if (local_2a8 != 0) {
    local_210 = 0;
    FUN_1e5dcdca910(local_2a8);
    local_2a8 = 0;
    local_208 = 0;
  }
  FUN_1e5dcdfe200(param_2);
  FUN_1e5dcdfe350(param_2);
  uVar35 = uVar55;
  if (0 < *(int *)(param_2 + 0x68)) {
    do {
      lVar42 = *(longlong *)(param_2 + 0x70);
      lVar15 = *(longlong *)(lVar42 + 0x18 + uVar55);
      if ((lVar15 != 0) && (iVar12 = *(int *)(lVar42 + 8 + uVar55), iVar12 != 0)) {
        uVar5 = *(ushort *)(lVar42 + 6 + uVar55);
        uVar6 = *(ushort *)(lVar42 + 4 + uVar55);
        uVar7 = *(ushort *)(lVar42 + 2 + uVar55);
        fVar57 = *(float *)(lVar42 + 0x14 + uVar55);
        FUN_1e5dcdfecf0(lVar15,0,iVar12,uVar7,fVar57,
                        (float)*(ushort *)(lVar42 + uVar55) + *(float *)(lVar42 + 0x10 + uVar55),
                        (float)uVar7 + fVar57,(float)uVar6 * *(float *)(param_2 + 0x48),
                        (float)uVar5 * *(float *)(param_2 + 0x4c),
                        (float)((uint)*(ushort *)(lVar42 + uVar55) + (uint)uVar6) *
                        *(float *)(param_2 + 0x48),
                        (float)((uint)uVar7 + (uint)uVar5) * *(float *)(param_2 + 0x4c),
                        *(undefined4 *)(lVar42 + 0xc + uVar55));
      }
      uVar50 = (int)uVar35 + 1;
      uVar55 = uVar55 + 0x20;
      uVar35 = (ulonglong)uVar50;
    } while ((int)uVar50 < *(int *)(param_2 + 0x68));
  }
  plVar33 = *(longlong **)(param_2 + 0x60);
  plVar32 = plVar33 + *(int *)(param_2 + 0x58);
  for (; plVar33 != plVar32; plVar33 = plVar33 + 1) {
    if (*(char *)(*plVar33 + 0x60) != '\0') {
      FUN_1e5dcdfe620();
    }
  }
  param_2[0x28] = 1;
  uVar17 = 1;
  if (puVar29 != (uint *)0x0) {
    FUN_1e5dcdca910(puVar29);
  }
  if (plVar36 != (longlong *)0x0) {
    FUN_1e5dcdca910(plVar36);
  }
  if (lVar45 != 0) {
    FUN_1e5dcdca910();
  }
LAB_1e5dce03459:
  if (local_2a0 != 0) {
    FUN_1e5dcdca910();
  }
  if (local_2a8 != 0) {
    FUN_1e5dcdca910(local_2a8);
  }
  return uVar17;
}

