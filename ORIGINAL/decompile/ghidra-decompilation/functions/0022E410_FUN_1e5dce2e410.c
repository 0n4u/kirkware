/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce2e410
 * RVA: 0x22E410
 * Ghidra symbol: FUN_1e5dce2e410
 * Signature: undefined FUN_1e5dce2e410(void)
 */

void FUN_1e5dce2e410(undefined8 param_1,undefined8 param_2,float *param_3,float *param_4,
                    float *param_5,float *param_6,float param_7,undefined8 param_8,float param_9,
                    float param_10)

{
  undefined8 uVar1;
  char cVar2;
  char cVar3;
  longlong *plVar4;
  bool bVar5;
  bool bVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  longlong *plVar10;
  int iVar11;
  longlong *plVar12;
  int iVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float local_1c8;
  longlong *local_1c0;
  longlong local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  char local_1a0;
  float local_198;
  float local_194;
  int local_190;
  float local_18c;
  float local_188;
  undefined1 local_178 [2] [16];
  longlong **local_158;
  undefined8 local_150;
  undefined4 local_148;
  undefined4 uStack_144;
  float fStack_140;
  float fStack_13c;
  float local_138;
  float fStack_134;
  float fStack_130;
  float fStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined4 local_118;
  undefined4 uStack_114;
  float fStack_110;
  float fStack_10c;
  float local_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  
  if (((0.0 < param_7) && (0.0 < param_9)) && (0.0 < param_10)) {
    local_1b0 = 0;
    local_1a8 = *(undefined8 *)param_3;
    local_1a0 = '\0';
    FUN_1e5dce40590(&local_1b0);
    if (local_1a0 == '\0') {
      fVar14 = (float)FUN_1e5dce3ff70(param_3,param_4,param_5,param_6);
      iVar11 = (int)(fVar14 / param_7) + 1;
      fVar14 = ((float)iVar11 * param_7) / fVar14;
      fVar23 = (fVar14 + 0.0) * 0.5;
      local_1c0 = (longlong *)0x0;
      local_1b8 = 0;
      local_190 = iVar11;
      local_18c = fVar14;
      local_188 = fVar23;
      local_1c0 = (longlong *)FUN_1e5dd09bee4(0x28);
      *local_1c0 = (longlong)local_1c0;
      local_1c0[1] = (longlong)local_1c0;
      local_1c0[2] = (longlong)local_1c0;
      *(undefined2 *)(local_1c0 + 3) = 0x101;
      iVar13 = 1;
      if (1 < iVar11) {
        do {
          local_194 = (float)iVar13 * param_7;
          local_1c8 = 0.0;
          plVar12 = local_1c0;
          fVar20 = 0.0;
          fVar19 = fVar14;
          while( true ) {
            fVar22 = fVar23;
            plVar10 = (longlong *)plVar12[1];
            cVar2 = *(char *)((longlong)plVar10 + 0x19);
            plVar4 = plVar10;
            plVar9 = plVar12;
            cVar3 = cVar2;
            while (cVar3 == '\0') {
              plVar7 = plVar4 + 2;
              if (fVar22 < *(float *)((longlong)plVar4 + 0x1c) ||
                  fVar22 == *(float *)((longlong)plVar4 + 0x1c)) {
                plVar7 = plVar4;
                plVar9 = plVar4;
              }
              plVar4 = (longlong *)*plVar7;
              cVar3 = *(char *)((longlong)plVar4 + 0x19);
            }
            if ((*(char *)((longlong)plVar9 + 0x19) != '\0') ||
               (fVar22 < *(float *)((longlong)plVar9 + 0x1c))) {
              plVar9 = plVar12;
            }
            if (plVar9 == plVar12) {
              fVar24 = fVar22 * fVar22;
              local_198 = fVar22 * fVar24;
              fVar21 = fVar22 - 1.0;
              fVar18 = fVar21 * fVar21;
              uVar1 = *(undefined8 *)param_3;
              uStack_120 = 0;
              fVar14 = param_3[1];
              fVar23 = *param_3;
              fVar20 = param_4[1];
              fVar16 = *param_4;
              fStack_140 = fVar16 * fVar22 - fVar23 * fVar21;
              fStack_13c = fVar20 * fVar22 - fVar14 * fVar21;
              fVar17 = (fVar22 + fVar22) * fVar21;
              local_138 = (*param_5 * fVar24 - fVar17 * fVar16) + fVar23 * fVar18;
              local_178[0] = ZEXT416((uint)local_138);
              fStack_134 = (param_5[1] * fVar24 - fVar17 * fVar20) + fVar14 * fVar18;
              fVar17 = fVar22 * 3.0 * fVar18;
              fVar24 = fVar24 * 3.0 * fVar21;
              fVar16 = fVar17 * fVar16;
              fStack_130 = ((local_198 * *param_6 - fVar24 * *param_5) + fVar16) -
                           fVar23 * fVar18 * fVar21;
              fStack_12c = ((local_198 * param_6[1] - fVar24 * param_5[1]) + fVar17 * fVar20) -
                           fVar18 * fVar21 * fVar14;
              local_128._0_4_ = (undefined4)uVar1;
              local_128._4_4_ = (undefined4)((ulonglong)uVar1 >> 0x20);
              local_118 = (undefined4)local_128;
              uStack_114 = local_128._4_4_;
              local_148 = (undefined4)local_128;
              uStack_144 = local_128._4_4_;
              local_128 = uVar1;
              fStack_110 = fStack_140;
              fStack_10c = fStack_13c;
              local_108 = local_138;
              fStack_104 = fStack_134;
              fStack_100 = fStack_130;
              fStack_fc = fStack_12c;
              uVar15 = FUN_1e5dce3ff70(&local_148,fVar16,&local_138,&fStack_130);
              local_178[0]._8_4_ = 0;
              local_178[0]._0_8_ = plVar10;
              plVar9 = plVar12;
              while (plVar4 = plVar10, cVar2 == '\0') {
                bVar5 = fVar22 == *(float *)((longlong)plVar4 + 0x1c);
                bVar6 = fVar22 < *(float *)((longlong)plVar4 + 0x1c);
                plVar7 = plVar4;
                plVar10 = plVar4;
                if (!bVar6 && !bVar5) {
                  plVar7 = plVar9;
                  plVar10 = plVar4 + 2;
                }
                local_178[0]._8_4_ = ZEXT14(bVar6 || bVar5);
                cVar2 = *(char *)(*plVar10 + 0x19);
                plVar10 = (longlong *)*plVar10;
                local_178[0]._0_8_ = plVar4;
                plVar9 = plVar7;
              }
              local_178[0]._12_4_ = local_1a8._4_4_;
              fVar20 = local_1c8;
              fVar14 = fVar19;
              if ((*(char *)((longlong)plVar9 + 0x19) != '\0') ||
                 (fVar22 < *(float *)((longlong)plVar9 + 0x1c))) {
                if (local_1b8 == 0x666666666666666) {
                    /* WARNING: Subroutine does not return */
                  FUN_1e5dcc2d740();
                }
                local_158 = &local_1c0;
                local_150 = 0;
                puVar8 = (undefined8 *)FUN_1e5dd09bee4();
                *(float *)((longlong)puVar8 + 0x1c) = fVar22;
                *(undefined4 *)(puVar8 + 4) = uVar15;
                *puVar8 = plVar12;
                puVar8[1] = plVar12;
                puVar8[2] = plVar12;
                *(undefined2 *)(puVar8 + 3) = 0;
                local_150 = 0;
                plVar9 = (longlong *)FUN_1e5dcc2e560(&local_1c0,local_178,puVar8);
                plVar12 = local_1c0;
              }
            }
            fVar23 = local_194 - *(float *)(plVar9 + 4);
            if ((ABS(fVar23) <= param_9) || (ABS(fVar20 - fVar14) <= param_10)) break;
            if (0.0 <= fVar23) {
              fVar20 = fVar22;
              fVar23 = (fVar14 + fVar22) * 0.5;
              local_1c8 = fVar22;
            }
            else {
              fVar14 = fVar22;
              fVar23 = (fVar22 + fVar20) * 0.5;
              fVar19 = fVar22;
            }
          }
          local_1b0 = CONCAT44(*(float *)(plVar9 + 4),fVar22);
          fVar14 = 1.0 - fVar22;
          fVar19 = fVar14 * fVar14 * fVar14;
          fVar20 = fVar22 * fVar22 * fVar22;
          fVar23 = fVar22 * 3.0 * fVar22 * fVar14;
          fVar14 = fVar14 * fVar22 * 3.0 * fVar14;
          local_1a8 = CONCAT44(fVar14 * param_4[1] + fVar19 * param_3[1] + fVar23 * param_5[1] +
                               fVar20 * param_6[1],
                               fVar14 * *param_4 + fVar19 * *param_3 + fVar23 * *param_5 +
                               fVar20 * *param_6);
          FUN_1e5dce40590(&local_1b0,param_2);
        } while ((local_1a0 == '\0') &&
                (iVar13 = iVar13 + 1, fVar23 = local_188, fVar14 = local_18c, iVar13 < local_190));
      }
      cVar3 = *(char *)(local_1c0[1] + 0x19);
      plVar12 = (longlong *)local_1c0[1];
      while (cVar3 == '\0') {
        FUN_1e5dcdaeab0(&local_1c0,&local_1c0,plVar12[2]);
        plVar10 = (longlong *)*plVar12;
        thunk_FUN_1e5dcd2e250(plVar12,0x28);
        plVar12 = plVar10;
        cVar3 = *(char *)((longlong)plVar10 + 0x19);
      }
      thunk_FUN_1e5dcd2e250(local_1c0,0x28);
    }
  }
  return;
}

