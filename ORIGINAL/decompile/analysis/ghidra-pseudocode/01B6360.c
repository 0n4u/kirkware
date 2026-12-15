/* Ghidra decompilation of payload RVA 0x1B6360.
   Recorded boundary 4587 bytes; Ghidra body 4587 bytes.
   Raw-binary import at base 0: address == RVA.
   Pseudocode, not evidence. Nothing here is
   established until the oracle replay and the
   mutants agree. */


/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_001b6360(longlong param_1,longlong *param_2,ulonglong param_3,float *param_4)

{
  code *pcVar1;
  undefined8 uVar2;
  float fVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  longlong *plVar7;
  float *pfVar8;
  longlong lVar9;
  byte *******pppppppbVar10;
  byte *******pppppppbVar11;
  undefined8 *******pppppppuVar12;
  ulonglong uVar13;
  undefined8 *******pppppppuVar14;
  longlong *plVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  float *pfVar18;
  undefined8 *******pppppppuVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  ulonglong uVar23;
  ulonglong uVar24;
  bool bVar25;
  bool bVar26;
  bool bVar27;
  float fVar28;
  float fVar29;
  double dVar30;
  float fVar31;
  float fVar32;
  undefined8 uStackX_18;
  float *pfStackX_20;
  undefined8 uStack_1b0;
  float fStack_1a8;
  undefined8 uStack_1a0;
  undefined8 *******pppppppuStack_198;
  undefined8 uStack_190;
  ulonglong uStack_188;
  ulonglong uStack_180;
  undefined8 *******apppppppuStack_178 [2];
  undefined8 *puStack_168;
  undefined8 uStack_160;
  undefined8 uStack_158;
  ulonglong uStack_150;
  byte *******pppppppbStack_148;
  undefined8 uStack_140;
  ulonglong uStack_138;
  ulonglong uStack_130;
  undefined8 *******pppppppuStack_128;
  undefined8 uStack_120;
  ulonglong uStack_118;
  ulonglong uStack_110;
  undefined8 *******pppppppuStack_108;
  undefined8 uStack_100;
  ulonglong uStack_f8;
  ulonglong uStack_f0;
  undefined8 *******pppppppuStack_e8;
  undefined8 uStack_e0;
  ulonglong uStack_d8;
  ulonglong uStack_d0;
  undefined8 *******pppppppuStack_c8;
  undefined8 uStack_c0;
  ulonglong uStack_b8;
  ulonglong uStack_b0;
  
  uStack_1a0 = (undefined8 ******)CONCAT44(uStack_1a0._4_4_,0x3f800000);
  uStackX_18 = (undefined8 ******)(param_3 & 0xffffffff00000000);
  puStack_168 = (undefined8 *)0x0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  pfStackX_20 = param_4;
  puStack_168 = (undefined8 *)FUN_000108e0(0x20);
  uVar2 = uRam000000000066dd00;
  uStack_158 = _DAT_006839f0;
  uStack_150 = uRam00000000006839f8;
  *puStack_168 = _DAT_0066dcf8;
  puStack_168[1] = uVar2;
  *(undefined4 *)(puStack_168 + 2) = _DAT_0066dd08;
  *(undefined2 *)((longlong)puStack_168 + 0x14) = _DAT_0066dd0c;
  *(undefined1 *)((longlong)puStack_168 + 0x16) = 0;
  plVar7 = (longlong *)FUN_0000fc90(0xb6caf0,&uStack_1b0,&puStack_168);
  fVar28 = *(float *)(*plVar7 + 0x30);
  pfVar18 = (float *)&uStackX_18;
  if (0.0 <= fVar28) {
    pfVar18 = (float *)(*plVar7 + 0x30);
  }
  pfVar8 = (float *)&uStack_1a0;
  if (fVar28 <= _DAT_006832b0) {
    pfVar8 = pfVar18;
  }
  fVar28 = *pfVar8;
  if (uStack_150 < 0x10) {
LAB_001b64a6:
    uStack_1a0 = (undefined8 ******)(**(code **)(*param_2 + 0x8b8))(param_2);
    if (uStack_1a0 == (undefined8 ******)0x0) {
      return;
    }
    lVar9 = (*(code *)(*uStack_1a0)[0x162])(uStack_1a0);
    pppppppuStack_198 = (undefined8 *******)0x0;
    uStack_190 = 0;
    uStack_188 = 0;
    uStack_180 = 0;
    lVar22 = -1;
    do {
      lVar22 = lVar22 + 1;
    } while (*(char *)(lVar9 + lVar22) != '\0');
    FUN_0000ca90(&pppppppuStack_198,lVar9);
    pppppppuStack_128 = (undefined8 *******)0x0;
    uStack_120 = 0;
    uStack_118 = 0;
    uStack_110 = 0;
    uVar21 = 4;
    if (uStack_188 < 4) {
      uVar21 = uStack_188;
    }
    pppppppuVar19 = &pppppppuStack_198;
    if (0xf < uStack_180) {
      pppppppuVar19 = pppppppuStack_198;
    }
    if (0x7fffffffffffffff < uVar21) goto LAB_001b74c0;
    if (uVar21 < 0x10) {
      uStack_110 = 0xf;
      uStack_118 = uVar21;
      FUN_0056b4d0(&pppppppuStack_128,pppppppuVar19,uVar21);
      *(undefined1 *)((longlong)&pppppppuStack_128 + uVar21) = 0;
      apppppppuStack_178[0] = pppppppuStack_128;
      pppppppuVar12 = pppppppuStack_128;
      uVar24 = uStack_118;
      uVar23 = uStack_110;
    }
    else {
      uVar23 = uVar21 | 0xf;
      if (uVar23 < 0x8000000000000000) {
        if (uVar23 < 0x16) {
          uVar23 = 0x16;
        }
      }
      else {
        uVar23 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_000108e0(uVar23 + 1);
      apppppppuStack_178[0] = pppppppuVar12;
      pppppppuStack_128 = pppppppuVar12;
      uStack_118 = uVar21;
      uStack_110 = uVar23;
      FUN_0056b4d0(pppppppuVar12,pppppppuVar19,uVar21);
      *(undefined1 *)(uVar21 + (longlong)pppppppuVar12) = 0;
      uVar24 = uVar21;
    }
    uVar13 = 5;
    uStackX_18 = (undefined8 ******)CONCAT44(uStackX_18._4_4_,5);
    pppppppuVar19 = &pppppppuStack_128;
    if (0xf < uVar23) {
      pppppppuVar19 = pppppppuVar12;
    }
    if (uVar24 != 4) {
LAB_001b667b:
      pppppppbStack_148 = (byte *******)0x0;
      uStack_140 = 0;
      uVar24 = 3;
      if (uStack_188 < 3) {
        uVar24 = uStack_188;
      }
      uStack_1b0 = &pppppppuStack_198;
      if (0xf < uStack_180) {
        uStack_1b0 = pppppppuStack_198;
      }
      if (uVar24 < 0x8000000000000000) {
        uStack_138 = uVar24;
        if (uVar24 < 0x10) {
          uStack_130 = 0xf;
          FUN_0056b4d0(&pppppppbStack_148,uStack_1b0,uVar24);
          *(undefined1 *)((longlong)&pppppppbStack_148 + uVar24) = 0;
          uVar24 = uStack_138;
          uVar20 = uStack_130;
          pppppppbVar10 = pppppppbStack_148;
        }
        else {
          uVar20 = uVar24 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          pppppppbVar10 = (byte *******)FUN_000108e0(uVar20 + 1);
          pppppppbStack_148 = pppppppbVar10;
          uStack_130 = uVar20;
          FUN_0056b4d0(pppppppbVar10,uStack_1b0,uVar24);
          *(byte *)((longlong)pppppppbVar10 + uVar24) = 0;
        }
        uVar13 = 0xf;
        pppppppbVar11 = (byte *******)&pppppppbStack_148;
        if (0xf < uVar20) {
          pppppppbVar11 = pppppppbVar10;
        }
        if (uVar24 == 3) {
          bVar25 = *(byte *)pppppppbVar11 < 0x62;
          if (((*(byte *)pppppppbVar11 == 0x62) &&
              (bVar25 = *(byte *)((longlong)pppppppbVar11 + 1) < 0x62,
              *(byte *)((longlong)pppppppbVar11 + 1) == 0x62)) &&
             (bVar25 = *(byte *)((longlong)pppppppbVar11 + 2) < 0x5f,
             *(byte *)((longlong)pppppppbVar11 + 2) == 0x5f)) {
            uVar4 = 0;
          }
          else {
            uVar4 = -(uint)bVar25 | 1;
          }
          if (uVar4 == 0) {
            bVar25 = true;
            goto LAB_001b679b;
          }
        }
        bVar25 = false;
        goto LAB_001b679b;
      }
      goto LAB_001b74c6;
    }
    lVar9 = 0;
    do {
      lVar22 = lVar9 + 1;
      if (*(byte *)((longlong)pppppppuVar19 + lVar9) != *(byte *)(lVar9 + 0x66e060)) {
        uVar4 = -(uint)(*(byte *)((longlong)pppppppuVar19 + lVar9) < *(byte *)(lVar9 + 0x66e060)) |
                1;
        goto LAB_001b665d;
      }
      lVar9 = lVar22;
    } while (lVar22 != 4);
    uVar4 = 0;
LAB_001b665d:
    if (uVar4 != 0) goto LAB_001b667b;
    bVar25 = true;
    uVar20 = uStack_130;
    pppppppbVar10 = pppppppbStack_148;
LAB_001b679b:
    if ((uVar13 & 2) == 0) {
LAB_001b67ec:
      if (((uVar13 & 1) != 0) && (0xf < uVar23)) {
        if ((0xfff < uVar23 + 1) &&
           (0x1f < (ulonglong)
                   ((longlong)apppppppuStack_178[0] + (-8 - (longlong)apppppppuStack_178[0][-1]))))
        goto LAB_001b74e4;
        FUN_0049c290();
      }
      puStack_168 = (undefined8 *)0x0;
      uStack_160 = 0;
      uStack_158 = 0;
      uStack_150 = 0;
      puStack_168 = (undefined8 *)FUN_000108e0(0x20);
      uVar2 = uRam000000000066ddb0;
      uStack_158 = _DAT_006839b0;
      uStack_150 = uRam00000000006839b8;
      *puStack_168 = _DAT_0066dda8;
      puStack_168[1] = uVar2;
      *(undefined2 *)(puStack_168 + 2) = _DAT_0066ddb8;
      *(undefined1 *)((longlong)puStack_168 + 0x12) = 0;
      plVar7 = (longlong *)FUN_00010150(0xb6ca70,&uStack_1b0,&puStack_168);
      iVar6 = *(int *)(*plVar7 + 0x30);
      if (uStack_150 < 0x10) {
LAB_001b68e0:
        uStack_158 = _DAT_00683890;
        uStack_150 = uRam0000000000683898;
        puStack_168 = (undefined8 *)((ulonglong)puStack_168 & 0xffffffffffffff00);
        if (iVar6 != 0) {
          pppppppuVar19 = pppppppuStack_198;
          uVar23 = uStack_180;
          if (iVar6 == 5) goto LAB_001b7004;
          if (iVar6 != 6) {
            if (iVar6 == 7) goto LAB_001b715a;
            goto LAB_001b7397;
          }
LAB_001b6d43:
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))(*(longlong **)(param_1 + 0x28),0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
          plVar7 = *(longlong **)(param_1 + 0x28);
          pcVar1 = *(code **)(*plVar7 + 0xf0);
          plVar15 = (longlong *)(*(code *)(*uStack_1a0)[4])();
          if (plVar15 == (longlong *)0x0) {
            iVar6 = -1;
          }
          else {
            iVar6 = (**(code **)(*plVar15 + 0x48))(plVar15);
          }
          (*pcVar1)(plVar7,(double)iVar6);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                    (*(longlong **)(param_1 + 0x28),1,1,0);
          (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                    (*(longlong **)(param_1 + 0x28),0xffffffff);
          fVar32 = 0.0;
          fVar31 = 0.0;
          (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                    (*(longlong **)(param_1 + 0x28),0xffffffff,0x66e050);
          iVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                            (*(longlong **)(param_1 + 0x28),0xffffffff);
          fVar29 = 0.0;
          if (iVar6 == 0xb) {
            plVar7 = (longlong *)
                     (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1d8))
                               (*(longlong **)(param_1 + 0x28),0xffffffff);
            puVar16 = (undefined8 *)(**(code **)(*plVar7 + 0x38))(plVar7);
            apppppppuStack_178[0] = (undefined8 *******)*puVar16;
            fVar31 = *(float *)(puVar16 + 1);
            fVar32 = (float)((ulonglong)apppppppuStack_178[0] >> 0x20);
            fVar29 = apppppppuStack_178[0]._0_4_;
          }
          plVar7 = *(longlong **)(param_1 + 0x28);
          pcVar1 = (code *)((undefined8 *)*plVar7)[2];
          uVar5 = (**(code **)*plVar7)(plVar7);
          (*pcVar1)(plVar7,uVar5);
          *pfStackX_20 = fVar29 * fVar28 + *pfStackX_20;
          pfStackX_20[1] = fVar32 * fVar28 + pfStackX_20[1];
          pfStackX_20[2] = fVar31 * fVar28 + pfStackX_20[2];
          uStack_1b0 = (undefined8 *******)0x0;
          fStack_1a8 = 0.0;
          (**(code **)(*_DAT_007ea8a8 + 0x98))(_DAT_007ea8a8,&uStack_1b0);
          fVar3 = _DAT_006837c8;
          fVar29 = (float)uStack_1b0 + fVar29 * fVar28;
          uStack_1b0._4_4_ = uStack_1b0._4_4_ + fVar32 * fVar28;
          uStack_1b0 = (undefined8 *******)CONCAT44(uStack_1b0._4_4_,fVar29);
          fStack_1a8 = fStack_1a8 + fVar31 * fVar28;
          uStack_1a0._0_4_ = 89.0;
          uStackX_18 = (undefined8 ******)CONCAT44(uStackX_18._4_4_,0xc2b20000);
          puVar16 = &uStackX_18;
          if (_DAT_006837b8 <= fVar29) {
            puVar16 = &uStack_1b0;
          }
          puVar17 = &uStack_1a0;
          if (fVar29 <= _DAT_00683608) {
            puVar17 = puVar16;
          }
          uStack_1b0 = (undefined8 *******)CONCAT44(uStack_1b0._4_4_,*(undefined4 *)puVar17);
          apppppppuStack_178[0] =
               (undefined8 *******)CONCAT44(apppppppuStack_178[0]._4_4_,0x43340000);
          uStackX_18 = (undefined8 ******)CONCAT44(uStackX_18._4_4_,0xc3340000);
          fVar28 = (float)FUN_004c2070();
          uStack_1a0 = (undefined8 ******)CONCAT44(uStack_1a0._4_4_,fVar28);
          pppppppuVar12 = (undefined8 *******)&uStackX_18;
          if (fVar3 <= fVar28) {
            pppppppuVar12 = (undefined8 *******)&uStack_1a0;
          }
          pppppppuVar14 = apppppppuStack_178;
          if (fVar28 <= _DAT_00683650) {
            pppppppuVar14 = pppppppuVar12;
          }
          uStack_1b0 = (undefined8 *******)CONCAT44(*(undefined4 *)pppppppuVar14,(float)uStack_1b0);
          fStack_1a8 = 0.0;
          (**(code **)(*_DAT_007ea8a8 + 0xa0))(_DAT_007ea8a8,&uStack_1b0);
          if (uVar23 < 0x10) {
            return;
          }
          pppppppuVar12 = pppppppuVar19;
          if ((uVar23 + 1 < 0x1000) ||
             (pppppppuVar12 = (undefined8 *******)pppppppuVar19[-1],
             (ulonglong)((longlong)pppppppuVar19 + (-8 - (longlong)pppppppuVar12)) < 0x20)) {
            FUN_0049c290(pppppppuVar12);
            return;
          }
          goto LAB_001b7520;
        }
        pppppppuStack_108 = (undefined8 *******)0x0;
        uStack_100 = 0;
        uVar23 = 5;
        if (uStack_188 < 5) {
          uVar23 = uStack_188;
        }
        pppppppuVar19 = &pppppppuStack_198;
        if (0xf < uStack_180) {
          pppppppuVar19 = pppppppuStack_198;
        }
        if (uVar23 < 0x8000000000000000) {
          uStack_f8 = uVar23;
          if (uVar23 < 0x10) {
            uStack_f0 = 0xf;
            FUN_0056b4d0(&pppppppuStack_108,pppppppuVar19,uVar23);
            *(undefined1 *)((longlong)&pppppppuStack_108 + uVar23) = 0;
            pppppppuVar12 = pppppppuStack_108;
            uVar24 = uStack_f0;
            uVar23 = uStack_f8;
          }
          else {
            uVar24 = uVar23 | 0xf;
            if (uVar24 < 0x8000000000000000) {
              if (uVar24 < 0x16) {
                uVar24 = 0x16;
              }
            }
            else {
              uVar24 = 0x7fffffffffffffff;
            }
            pppppppuVar12 = (undefined8 *******)FUN_000108e0(uVar24 + 1);
            pppppppuStack_108 = pppppppuVar12;
            uStack_f0 = uVar24;
            FUN_0056b4d0(pppppppuVar12,pppppppuVar19,uVar23);
            *(undefined1 *)((longlong)pppppppuVar12 + uVar23) = 0;
          }
          pppppppuVar19 = &pppppppuStack_108;
          if (0xf < uVar24) {
            pppppppuVar19 = pppppppuVar12;
          }
          if (uVar23 == 6) {
            lVar9 = 0;
            do {
              lVar22 = lVar9 + 1;
              if (*(byte *)((longlong)pppppppuVar19 + lVar9) != *(byte *)(lVar9 + 0x66df38)) {
                uVar4 = -(uint)(*(byte *)((longlong)pppppppuVar19 + lVar9) <
                               *(byte *)(lVar9 + 0x66df38)) | 1;
                goto LAB_001b6a4d;
              }
              lVar9 = lVar22;
            } while (lVar22 != 6);
            uVar4 = 0;
LAB_001b6a4d:
            uStackX_18 = (undefined8 ******)CONCAT71(uStackX_18._1_7_,uVar4 == 0);
          }
          else {
            uStackX_18 = (undefined8 ******)((ulonglong)uStackX_18._1_7_ << 8);
          }
          if (0xf < uVar24) {
            pppppppuVar19 = pppppppuVar12;
            if ((0xfff < uVar24 + 1) &&
               (pppppppuVar19 = (undefined8 *******)pppppppuVar12[-1],
               0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar19))))
            goto LAB_001b7507;
            FUN_0049c290(pppppppuVar19);
          }
          uVar23 = uStack_180;
          pppppppuStack_e8 = (undefined8 *******)0x0;
          uStack_e0 = 0;
          pppppppuVar19 = &pppppppuStack_198;
          if (0xf < uStack_180) {
            pppppppuVar19 = pppppppuStack_198;
          }
          uStack_d8 = uVar21;
          if (uVar21 < 0x10) {
            uStack_d0 = 0xf;
            FUN_0056b4d0(&pppppppuStack_e8,pppppppuVar19,uVar21);
            *(undefined1 *)((longlong)&pppppppuStack_e8 + uVar21) = 0;
            pppppppuVar12 = pppppppuStack_e8;
            uVar24 = uStack_d0;
            uVar21 = uStack_d8;
          }
          else {
            uVar24 = uVar21 | 0xf;
            if (uVar24 < 0x8000000000000000) {
              if (uVar24 < 0x16) {
                uVar24 = 0x16;
              }
            }
            else {
              uVar24 = 0x7fffffffffffffff;
            }
            pppppppuVar12 = (undefined8 *******)FUN_000108e0(uVar24 + 1);
            pppppppuStack_e8 = pppppppuVar12;
            uStack_d0 = uVar24;
            FUN_0056b4d0(pppppppuVar12,pppppppuVar19,uVar21);
            *(undefined1 *)((longlong)pppppppuVar12 + uVar21) = 0;
          }
          pppppppuVar19 = &pppppppuStack_e8;
          if (0xf < uVar24) {
            pppppppuVar19 = pppppppuVar12;
          }
          if (uVar21 == 4) {
            lVar9 = 0;
            do {
              lVar22 = lVar9 + 1;
              if (*(byte *)((longlong)pppppppuVar19 + lVar9) != *(byte *)(lVar9 + 0x66df28)) {
                uVar4 = -(uint)(*(byte *)((longlong)pppppppuVar19 + lVar9) <
                               *(byte *)(lVar9 + 0x66df28)) | 1;
                goto LAB_001b6b9d;
              }
              lVar9 = lVar22;
            } while (lVar22 != 4);
            uVar4 = 0;
LAB_001b6b9d:
            bVar26 = uVar4 == 0;
          }
          else {
            bVar26 = false;
          }
          if (0xf < uVar24) {
            pppppppuVar19 = pppppppuVar12;
            if ((0xfff < uVar24 + 1) &&
               (pppppppuVar19 = (undefined8 *******)pppppppuVar12[-1],
               0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar19))))
            goto LAB_001b7507;
            FUN_0049c290(pppppppuVar19);
          }
          pppppppuVar19 = pppppppuStack_198;
          pppppppuStack_c8 = (undefined8 *******)0x0;
          uStack_c0 = 0;
          uVar21 = 6;
          if (uStack_188 < 6) {
            uVar21 = uStack_188;
          }
          pppppppuVar12 = &pppppppuStack_198;
          if (0xf < uVar23) {
            pppppppuVar12 = pppppppuStack_198;
          }
          if (uVar21 < 0x8000000000000000) {
            uStack_b8 = uVar21;
            if (uVar21 < 0x10) {
              uStack_b0 = 0xf;
              FUN_0056b4d0(&pppppppuStack_c8,pppppppuVar12,uVar21);
              *(undefined1 *)((longlong)&pppppppuStack_c8 + uVar21) = 0;
              pppppppuVar14 = pppppppuStack_c8;
              uVar21 = uStack_b8;
              uVar24 = uStack_b0;
            }
            else {
              uVar13 = uVar21 | 0xf;
              uVar24 = 0x7fffffffffffffff;
              if ((uVar13 < 0x8000000000000000) && (uVar24 = uVar13, uVar13 < 0x16)) {
                uVar24 = 0x16;
              }
              pppppppuVar14 = (undefined8 *******)FUN_000108e0(uVar24 + 1);
              pppppppuStack_c8 = pppppppuVar14;
              uStack_b0 = uVar24;
              FUN_0056b4d0(pppppppuVar14,pppppppuVar12,uVar21);
              *(undefined1 *)((longlong)pppppppuVar14 + uVar21) = 0;
            }
            pppppppuVar12 = &pppppppuStack_c8;
            if (0xf < uVar24) {
              pppppppuVar12 = pppppppuVar14;
            }
            if (uVar21 == 6) {
              lVar9 = 0;
              do {
                lVar22 = lVar9 + 1;
                if (*(byte *)((longlong)pppppppuVar12 + lVar9) != *(byte *)(lVar9 + 0x66df30)) {
                  uVar4 = -(uint)(*(byte *)((longlong)pppppppuVar12 + lVar9) <
                                 *(byte *)(lVar9 + 0x66df30)) | 1;
                  goto LAB_001b6cfd;
                }
                lVar9 = lVar22;
              } while (lVar22 != 6);
              uVar4 = 0;
LAB_001b6cfd:
              bVar27 = uVar4 == 0;
            }
            else {
              bVar27 = false;
            }
            if (0xf < uVar24) {
              pppppppuVar12 = pppppppuVar14;
              if ((0xfff < uVar24 + 1) &&
                 (pppppppuVar12 = (undefined8 *******)pppppppuVar14[-1],
                 0x1f < (ulonglong)((longlong)pppppppuVar14 + (-8 - (longlong)pppppppuVar12))))
              goto LAB_001b7507;
              FUN_0049c290(pppppppuVar12);
            }
            if (!bVar27) {
              if ((char)uStackX_18 == '\0') {
                if (bVar26) {
LAB_001b715a:
                  fVar32 = 0.0;
                  fVar31 = 0.0;
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))
                            (*(longlong **)(param_1 + 0x28),0);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                            (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
                  plVar7 = *(longlong **)(param_1 + 0x28);
                  pcVar1 = *(code **)(*plVar7 + 0xf0);
                  iVar6 = FUN_00007330(uStack_1a0);
                  (*pcVar1)(plVar7,(double)iVar6);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                            (*(longlong **)(param_1 + 0x28),1,1,0);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                            (*(longlong **)(param_1 + 0x28),0xffffffff);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                            (*(longlong **)(param_1 + 0x28),0xffffffff,0x66e098);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                            (*(longlong **)(param_1 + 0x28),0xfffffffe);
                  (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                            (*(longlong **)(param_1 + 0x28),1,1,0);
                  iVar6 = (**(code **)(**(longlong **)(param_1 + 0x28) + 0x140))
                                    (*(longlong **)(param_1 + 0x28),0xffffffff);
                  fVar29 = 0.0;
                  if (iVar6 == 10) {
                    plVar7 = (longlong *)
                             (**(code **)(**(longlong **)(param_1 + 0x28) + 0x1d8))
                                       (*(longlong **)(param_1 + 0x28),0xffffffff);
                    plVar7 = (longlong *)(**(code **)(*plVar7 + 0x38))(plVar7);
                    uStack_1b0 = (undefined8 *******)*plVar7;
                    fVar31 = *(float *)(plVar7 + 1);
                    fVar32 = (float)((ulonglong)uStack_1b0 >> 0x20);
                    fVar29 = (float)uStack_1b0;
                  }
                  plVar7 = *(longlong **)(param_1 + 0x28);
                  pcVar1 = (code *)((undefined8 *)*plVar7)[2];
                  uVar5 = (**(code **)*plVar7)(plVar7);
                  (*pcVar1)(plVar7,uVar5);
                  if (((fVar29 != 0.0) || (fVar32 != 0.0)) || (fVar31 != 0.0)) {
                    if (fVar32 * fVar32 + fVar29 * fVar29 < 0.0) {
                      FUN_005695e0();
                    }
                    fVar31 = (float)FUN_00566610();
                    fVar31 = fVar31 * _DAT_006835c4;
                    fVar29 = (float)FUN_00566610();
                    fVar29 = fVar29 * _DAT_006835c4;
                    uStack_1b0 = (undefined8 *******)0x0;
                    fStack_1a8 = 0.0;
                    (**(code **)(*_DAT_007ea8a8 + 0x98))(_DAT_007ea8a8,&uStack_1b0);
                    *pfStackX_20 = *pfStackX_20 - (fVar31 - (float)uStack_1b0) * fVar28;
                    pfStackX_20[1] = pfStackX_20[1] - (fVar29 - uStack_1b0._4_4_) * fVar28;
                    pfStackX_20[2] = pfStackX_20[2] - (0.0 - fStack_1a8) * fVar28;
                  }
                  if (uVar23 < 0x10) {
                    return;
                  }
                  FUN_00011830(&pppppppuStack_198,pppppppuVar19,uVar23);
                  return;
                }
LAB_001b7397:
                pppppppuVar12 = &pppppppuStack_198;
                if (0xf < uVar23) {
                  pppppppuVar12 = pppppppuVar19;
                }
                if ((uStack_188 == 0xd) &&
                   (iVar6 = FUN_0056bbf0(pppppppuVar12,0x66e088,0xd), iVar6 == 0)) {
                  if (uVar23 < 0x10) {
                    return;
                  }
                  FUN_00011830(&pppppppuStack_198,pppppppuVar19,uVar23);
                  return;
                }
                if (!bVar25) {
                  FUN_00007370(param_2,&uStack_1b0);
                  *pfStackX_20 = *pfStackX_20 - (float)uStack_1b0 * fVar28;
                  pfStackX_20[1] = pfStackX_20[1] - uStack_1b0._4_4_ * fVar28;
                  pfStackX_20[2] = pfStackX_20[2] - fStack_1a8 * fVar28;
                  if (uVar23 < 0x10) {
                    return;
                  }
                  FUN_00011830(&pppppppuStack_198,pppppppuVar19,uVar23);
                  return;
                }
                if (uVar23 < 0x10) {
                  return;
                }
                FUN_00011830(&pppppppuStack_198,pppppppuVar19,uVar23);
                return;
              }
LAB_001b7004:
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x130))
                        (*(longlong **)(param_1 + 0x28),0);
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                        (*(longlong **)(param_1 + 0x28),0xffffffff,&DAT_0064781c);
              plVar7 = *(longlong **)(param_1 + 0x28);
              pcVar1 = *(code **)(*plVar7 + 0xf0);
              plVar15 = (longlong *)(*(code *)(*uStack_1a0)[4])();
              if (plVar15 == (longlong *)0x0) {
                iVar6 = -1;
              }
              else {
                iVar6 = (**(code **)(*plVar15 + 0x48))(plVar15);
              }
              (*pcVar1)(plVar7,(double)iVar6);
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x58))
                        (*(longlong **)(param_1 + 0x28),1,1,0);
              (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                        (*(longlong **)(param_1 + 0x28),0xffffffff);
              (**(code **)(**(longlong **)(param_1 + 0x28) + 0x20))
                        (*(longlong **)(param_1 + 0x28),0xffffffff,0x66e040);
              dVar30 = (double)(**(code **)(**(longlong **)(param_1 + 0x28) + 0xc0))
                                         (*(longlong **)(param_1 + 0x28),0xffffffff);
              plVar7 = *(longlong **)(param_1 + 0x28);
              pcVar1 = (code *)((undefined8 *)*plVar7)[2];
              uVar5 = (**(code **)*plVar7)(plVar7);
              (*pcVar1)(plVar7,uVar5);
              *pfStackX_20 = *pfStackX_20 - (float)dVar30 * fVar28;
              pfStackX_20[1] = pfStackX_20[1] - (float)dVar30 * fVar28;
              pfStackX_20[2] = pfStackX_20[2] - fVar28 * 0.0;
              if (uVar23 < 0x10) {
                return;
              }
              pppppppuVar12 = pppppppuVar19;
              if ((0xfff < uVar23 + 1) &&
                 (pppppppuVar12 = (undefined8 *******)pppppppuVar19[-1],
                 0x1f < (ulonglong)((longlong)pppppppuVar19 + (-8 - (longlong)pppppppuVar12)))) {
                FUN_004c2024(0,0,0,0,0);
                pcVar1 = (code *)swi(3);
                (*pcVar1)();
                return;
              }
              FUN_0049c290(pppppppuVar12);
              return;
            }
            goto LAB_001b6d43;
          }
        }
        else {
          FUN_00005ce0();
        }
        FUN_00005ce0();
      }
      else if ((uStack_150 + 1 < 0x1000) ||
              ((ulonglong)((longlong)puStack_168 + (-8 - puStack_168[-1])) < 0x20)) {
        FUN_0049c290();
        goto LAB_001b68e0;
      }
LAB_001b7507:
      FUN_004c2024(0,0,0,0,0);
LAB_001b7520:
      FUN_004c2024(0,0,0,0,0);
      pcVar1 = (code *)swi(3);
      (*pcVar1)();
      return;
    }
    uVar4 = (uint)uVar13;
    uVar13 = (ulonglong)(uVar4 & 0xfffffffd);
    uStackX_18 = (undefined8 ******)(CONCAT44(uStackX_18._4_4_,uVar4) & 0xfffffffffffffffd);
    if (uVar20 < 0x10) goto LAB_001b67ec;
    pppppppbVar11 = pppppppbVar10;
    if ((uVar20 + 1 < 0x1000) ||
       (pppppppbVar11 = (byte *******)pppppppbVar10[-1],
       (byte *)((longlong)pppppppbVar10 + (-8 - (longlong)pppppppbVar11)) < (byte *)0x20)) {
      FUN_0049c290(pppppppbVar11);
      uVar13 = (ulonglong)uStackX_18 & 0xffffffff;
      goto LAB_001b67ec;
    }
  }
  else {
    if ((uStack_150 + 1 < 0x1000) ||
       ((ulonglong)((longlong)puStack_168 + (-8 - puStack_168[-1])) < 0x20)) {
      FUN_0049c290();
      goto LAB_001b64a6;
    }
    FUN_004c2024(0,0,0,0,0);
LAB_001b74c0:
    FUN_00005ce0();
LAB_001b74c6:
    FUN_00005ce0();
  }
  FUN_004c2024(0,0,0,0,0);
LAB_001b74e4:
  FUN_004c2024(0,0,0,0,0);
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}

