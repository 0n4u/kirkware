/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dced5010
 * RVA: 0x2D5010
 * Ghidra symbol: FUN_1e5dced5010
 * Signature: undefined FUN_1e5dced5010(void)
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_1e5dced5010(undefined8 param_1)

{
  float fVar1;
  float fVar2;
  longlong lVar3;
  size_t sVar4;
  char cVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  longlong lVar9;
  float *pfVar10;
  longlong *plVar11;
  longlong lVar12;
  undefined1 *puVar13;
  ULONGLONG UVar14;
  undefined8 *puVar15;
  HANDLE pvVar16;
  int iVar17;
  float *pfVar18;
  undefined8 ******ppppppuVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  char *pcVar23;
  ulonglong uVar24;
  undefined8 *puVar25;
  ulonglong *puVar26;
  undefined8 *puVar27;
  longlong lVar28;
  ulonglong uVar29;
  longlong lVar30;
  longlong lVar31;
  float fVar32;
  longlong lVar33;
  longlong lVar34;
  ulonglong uVar35;
  bool bVar36;
  float fVar37;
  undefined8 uVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  undefined8 local_res8;
  float local_res10;
  float local_res14;
  longlong local_res18;
  longlong local_268;
  longlong lStack_260;
  undefined8 local_258;
  longlong local_250;
  undefined8 uStack_248;
  longlong local_240;
  ulonglong uStack_238;
  undefined8 *****local_230;
  longlong lStack_228;
  undefined1 local_220 [16];
  undefined8 *****local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulonglong uStack_1f8;
  undefined8 *****local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulonglong uStack_1d8;
  undefined8 *****local_1d0;
  longlong lStack_1c8;
  undefined1 local_1c0 [16];
  ulonglong local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong uStack_198;
  char *local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong uStack_178;
  undefined4 local_170;
  longlong local_168;
  undefined8 local_160;
  undefined1 local_143 [3];
  undefined8 *****local_140;
  longlong lStack_138;
  longlong local_130;
  ulonglong uStack_128;
  undefined1 local_118 [8];
  longlong *local_110 [2];
  undefined1 local_100 [200];
  
  lVar33 = 0;
  lStack_228 = 0;
  local_220._8_8_ = 0xf;
  local_220._0_8_ = 4;
  local_230 = (undefined8 ******)0x656e6f6e;
  lVar12 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
  if ((*(longlong *)(lVar12 + 0x1a8) != 0) ||
     (lVar9 = 0x254, *(longlong *)(DAT_1e5dd3ea8c8 + 0x4de8) != 0)) {
    lVar9 = 0x224;
  }
  local_res8 = param_1;
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*(float *)(lVar12 + lVar9) - *(float *)(lVar12 + 0x104),
                           (*(float *)(lVar12 + 0x28) * 0.5 -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x38f8)),0,&local_230);
  local_268 = 0;
  lStack_260 = 0;
  local_258 = 0;
  FUN_1e5dcee3e10(local_118);
  local_res8 = CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  uVar38 = FUN_1e5dcdc7ac0(0xe,&local_res8);
  if (DAT_1e5dd3b53d0 == 0) {
    FUN_1e5dce08980("select a channel.");
    goto LAB_1e5dced6190;
  }
  FUN_1e5dcd8b770(uVar38,&local_250,&DAT_1e5dd3b53c0);
  lVar9 = local_240;
  lVar12 = DAT_1e5dd7698a0;
  if ((*(char *)(local_240 + 0x19) != '\0') ||
     (cVar5 = FUN_1e5dcc2e140(&DAT_1e5dd3b53c0,local_240 + 0x20), cVar5 < '\0')) {
    lVar9 = lVar12;
  }
  if (lVar9 == lVar12) {
    FUN_1e5dce08980("nothing selected.");
    goto LAB_1e5dced6190;
  }
  puVar15 = &DAT_1e5dd3b53c0;
  if (0xf < DAT_1e5dd3b53d8) {
    puVar15 = DAT_1e5dd3b53c0;
  }
  FUN_1e5dce08930(DAT_1e5dd3ea8c8 + 0x39d4,&DAT_1e5dd24786c,puVar15);
  if (*(longlong *)(lVar9 + 0x40) != *(longlong *)(lVar9 + 0x48)) {
    FUN_1e5dce08980("%zu samples",
                    (*(longlong *)(lVar9 + 0x48) - *(longlong *)(lVar9 + 0x40) >> 5) *
                    -0x5555555555555555);
  }
  lVar12 = lStack_260;
  lVar28 = local_268;
  if (local_268 != lStack_260) {
    do {
      FUN_1e5dcc2a450(lVar28);
      lVar28 = lVar28 + 0x18;
    } while (lVar28 != lVar12);
    lStack_260 = local_268;
  }
  FUN_1e5dcee3d70(local_118);
  uVar29 = (*(longlong *)(lVar9 + 0x48) - *(longlong *)(lVar9 + 0x40) >> 5) * -0x5555555555555555;
  if (199 < uVar29) {
    uVar29 = 200;
    goto LAB_1e5dced52b0;
  }
  for (; uVar29 != 0; uVar29 = uVar29 - 1) {
LAB_1e5dced52b0:
    FUN_1e5dcee57d0(local_118,&local_250,*(longlong *)(lVar9 + 0x40) + 0x20 + lVar33);
    lVar33 = lVar33 + 0x60;
  }
  for (plVar11 = (longlong *)*local_110[0]; plVar11 != local_110[0]; plVar11 = (longlong *)*plVar11)
  {
  }
  FUN_1e5dcee54b0(&local_268,lStack_260);
  lVar33 = lStack_260;
  lVar12 = local_268;
  uVar29 = DAT_1e5dd3b53d8;
  sVar4 = DAT_1e5dd3b53d0;
  puVar15 = DAT_1e5dd3b53c0;
  if ((ulonglong)((lStack_260 - local_268 >> 3) * -0x5555555555555555) < 2) {
    DAT_1e5dd76ef44 = 0.0;
LAB_1e5dced5615:
    lVar12 = local_268;
    uVar29 = local_res8;
    if ((int)DAT_1e5dd76ef44 < (int)(lStack_260 - local_268 >> 3) * -0x55555555) {
      lVar33 = (longlong)(int)DAT_1e5dd76ef44;
      local_res18 = lVar33 * 3;
      puVar15 = *(undefined8 **)(local_268 + lVar33 * 0x18);
      puVar27 = *(undefined8 **)(local_268 + 8 + lVar33 * 0x18);
      if (puVar15 != puVar27) {
        uStack_1e8 = 0;
        local_1e0 = 0;
        uStack_1d8 = 0xf;
        local_1f0 = (undefined8 ******)0x0;
        do {
          lVar28 = puVar15[2];
          if (lVar28 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar25 = puVar15;
          if (0xf < (ulonglong)puVar15[3]) {
            puVar25 = (undefined8 *)*puVar15;
          }
          FUN_1e5dcc10d60(&local_210,uVar29 & 0xff,puVar15,puVar25,lVar28,&DAT_1e5dd261cfc,1);
          ppppppuVar19 = &local_210;
          if (0xf < uStack_1f8) {
            ppppppuVar19 = (undefined8 ******)local_210;
          }
          FUN_1e5dcc2a7f0(&local_1f0,ppppppuVar19,local_200);
          FUN_1e5dcc10ce0(&local_210);
          uVar8 = (undefined4)((ulonglong)lVar28 >> 0x20);
          puVar15 = puVar15 + 4;
        } while (puVar15 != puVar27);
        lVar20 = *(longlong *)(lVar12 + lVar33 * 0x18);
        uStack_1a8 = 0;
        local_1a0 = 0;
        uStack_198 = 0xf;
        local_1b0 = 0;
        lVar34 = *(longlong *)(lVar9 + 0x40);
        lVar9 = *(longlong *)(lVar9 + 0x48);
        local_res8 = lVar20;
        if (lVar34 != lVar9) {
          lVar33 = *(longlong *)(lVar12 + 8 + lVar33 * 0x18) - lVar20;
          do {
            uVar8 = (undefined4)((ulonglong)lVar28 >> 0x20);
            lVar30 = *(longlong *)(lVar34 + 0x20);
            lVar3 = *(longlong *)(lVar34 + 0x28);
            if (lVar3 - lVar30 == lVar33) {
              if (lVar30 == lVar3) {
LAB_1e5dced575f:
                puVar26 = (ulonglong *)(lVar34 + 0x40);
                if (&local_1b0 != puVar26) {
                  if (0xf < *(ulonglong *)(lVar34 + 0x58)) {
                    puVar26 = (ulonglong *)*puVar26;
                  }
                  FUN_1e5dcc2a700(&local_1b0,puVar26,*(undefined8 *)(lVar34 + 0x50));
                }
                break;
              }
              lVar31 = lVar20 - lVar30;
              while( true ) {
                cVar5 = FUN_1e5dcc120e0(lVar30,lVar31 + lVar30);
                uVar8 = (undefined4)((ulonglong)lVar28 >> 0x20);
                lVar20 = local_res8;
                if (cVar5 == '\0') break;
                lVar30 = lVar30 + 0x20;
                if (lVar30 == lVar3) goto LAB_1e5dced575f;
              }
            }
            uVar8 = (undefined4)((ulonglong)lVar28 >> 0x20);
            lVar34 = lVar34 + 0x60;
          } while (lVar34 != lVar9);
        }
        fVar41 = *(float *)(DAT_1e5dd3ea8c8 + 0x3d80);
        fVar32 = *(float *)(DAT_1e5dd3ea8c8 + 0x3930);
        fVar1 = *(float *)(DAT_1e5dd3ea8c8 + 0x3940);
        fVar2 = *(float *)(DAT_1e5dd3ea8c8 + 0x393c);
        local_res8 = CONCAT71(local_res8._1_7_,DAT_1e5dd7698a8 != 0);
        uVar29 = 0;
        if (DAT_1e5dd7698a8 == 0) {
          fVar39 = 0.0;
        }
        else {
          fVar39 = fVar1 + DAT_1e5dd2faa50;
        }
        fVar37 = (float)(byte)((DAT_1e5dd7698a8 != 0) + 1);
        fVar40 = DAT_1e5dd2faa50 * 4.0;
        local_250 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x3a84);
        uStack_248 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a90) *
                              *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.2,
                              *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a8c));
        uVar6 = FUN_1e5dcdc7170(&local_250);
        FUN_1e5dcdc77f0(5,uVar6);
        local_res10 = DAT_1e5dd2faa50 * 8.0;
        local_res14 = DAT_1e5dd2faa50 * 7.0;
        FUN_1e5dcdc7ac0(2,&local_res10);
        lVar33 = DAT_1e5dd3ea8c8;
        local_res10 = 0.0;
        local_res14 = -((fVar41 + fVar32 + fVar32) * fVar37 + fVar37 * fVar1 + fVar39 + fVar40);
        *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
        uVar6 = FUN_1e5dcdc9e60(*(undefined8 *)(lVar33 + 0x4048),"net_in_adv_scroll");
        FUN_1e5dcdcd990("net_in_adv_scroll",uVar6,&local_res10,1,CONCAT44(uVar8,0x80));
        FUN_1e5dcdc7b50(1);
        puVar15 = *(undefined8 **)(lVar12 + 8 + local_res18 * 8);
        for (puVar27 = *(undefined8 **)(lVar12 + local_res18 * 8); puVar27 != puVar15;
            puVar27 = puVar27 + 4) {
          puVar25 = puVar27;
          if (0xf < (ulonglong)puVar27[3]) {
            puVar25 = (undefined8 *)*puVar27;
          }
          FUN_1e5dce089e0(&DAT_1e5dd24786c,puVar25);
        }
        FUN_1e5dce8d8e0("tb_net_in",&local_1b0);
        FUN_1e5dcdcdc50();
        lVar12 = DAT_1e5dd3ea8c8;
        iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
        if (0 < iVar7) {
          puVar15 = (undefined8 *)
                    (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
          uVar38 = puVar15[1];
          puVar27 = (undefined8 *)
                    (DAT_1e5dd3ea8c8 + 0x39d4 +
                    (longlong)
                    *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 +
                            (longlong)iVar7 * 0x14) * 0x10);
          *puVar27 = *puVar15;
          puVar27[1] = uVar38;
          *(int *)(lVar12 + 0x4a70) = *(int *)(lVar12 + 0x4a70) + -1;
        }
        lVar33 = *(longlong *)(lVar12 + 0x4048);
        if ((*(longlong *)(lVar33 + 0x1a8) != 0) ||
           (lVar9 = 0x250, *(longlong *)(lVar12 + 0x4de8) != 0)) {
          lVar9 = 0x220;
        }
        fVar32 = *(float *)(lVar9 + lVar33) - *(float *)(lVar33 + 0x100);
        fVar41 = (fVar32 - (fVar2 + fVar2)) / 3.0;
        local_res14 = 0.0;
        local_res10 = fVar41;
        cVar5 = FUN_1e5dce09160(&DAT_1e5dd270924,&local_res10);
        if (cVar5 != '\0') {
          ppppppuVar19 = &local_1f0;
          if (0xf < uStack_1d8) {
            ppppppuVar19 = (undefined8 ******)local_1f0;
          }
          if (*(code **)(DAT_1e5dd3ea8c8 + 0xb0) != (code *)0x0) {
            (**(code **)(DAT_1e5dd3ea8c8 + 0xb0))
                      (*(undefined8 *)(DAT_1e5dd3ea8c8 + 0xb8),ppppppuVar19);
          }
          local_190 = (char *)0x0;
          uStack_188 = 0;
          local_190 = (char *)FUN_1e5dcc108e0(0x20);
          local_180 = 0x14;
          uStack_178 = 0x1f;
          builtin_strncpy(local_190,"copied to clipboard!",0x15);
          local_170 = 0;
          UVar14 = GetTickCount64();
          puVar15 = DAT_1e5dd76b7e8;
          local_168 = UVar14 + 3000;
          local_160 = 0;
          if (DAT_1e5dd76b7e8 == DAT_1e5dd76b7f0) {
            FUN_1e5dce83a30();
            uVar21 = uStack_178;
          }
          else {
            *DAT_1e5dd76b7e8 = local_190;
            puVar15[1] = uStack_188;
            puVar15[2] = 0x14;
            puVar15[3] = 0x1f;
            local_190 = (char *)((ulonglong)local_190 & 0xffffffffffffff00);
            *(undefined4 *)(puVar15 + 4) = 0;
            puVar15[5] = local_168;
            puVar15[6] = 0;
            DAT_1e5dd76b7e8 = DAT_1e5dd76b7e8 + 7;
            uVar21 = 0xf;
          }
          if (0xf < uVar21) {
            if ((0xfff < uVar21 + 1) &&
               ((char *)0x1f < local_190 + (-8 - *(longlong *)(local_190 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        FUN_1e5dcdd6870();
        lVar12 = DAT_1e5dd7699c8;
        uVar24 = DAT_1e5dd3b53d8;
        uVar21 = DAT_1e5dd3b53d0;
        puVar15 = DAT_1e5dd3b53c0;
        puVar27 = &DAT_1e5dd3b53c0;
        if (0xf < DAT_1e5dd3b53d8) {
          puVar27 = DAT_1e5dd3b53c0;
        }
        uVar35 = 0xcbf29ce484222325;
        uVar22 = 0xcbf29ce484222325;
        if (DAT_1e5dd3b53d0 != 0) {
          do {
            uVar22 = (uVar22 ^ *(byte *)((longlong)puVar27 + uVar29)) * 0x100000001b3;
            uVar29 = uVar29 + 1;
          } while (uVar29 < DAT_1e5dd3b53d0);
        }
        lVar33 = *(longlong *)(DAT_1e5dd7699d8 + 8 + (uVar22 & _DAT_1e5dd7699f0) * 0x10);
        if (lVar33 != DAT_1e5dd7699c8) {
          lVar9 = *(longlong *)(DAT_1e5dd7699d8 + (uVar22 & _DAT_1e5dd7699f0) * 0x10);
          while( true ) {
            puVar27 = (undefined8 *)(lVar33 + 0x10);
            if (0xf < *(ulonglong *)(lVar33 + 0x28)) {
              puVar27 = (undefined8 *)*puVar27;
            }
            puVar25 = &DAT_1e5dd3b53c0;
            if (0xf < uVar24) {
              puVar25 = puVar15;
            }
            if ((uVar21 == *(ulonglong *)(lVar33 + 0x20)) &&
               ((uVar21 == 0 || (iVar7 = memcmp(puVar25,puVar27,uVar21), iVar7 == 0))))
            goto LAB_1e5dced5bd1;
            if (lVar33 == lVar9) break;
            lVar33 = *(longlong *)(lVar33 + 8);
          }
        }
        lVar33 = 0;
LAB_1e5dced5bd1:
        lVar9 = lVar12;
        if (lVar33 != 0) {
          lVar9 = lVar33;
        }
        local_res14 = 0.0;
        pcVar23 = "watch";
        if (lVar9 != lVar12) {
          pcVar23 = "unwatch";
        }
        local_res10 = fVar41;
        cVar5 = FUN_1e5dce09160(pcVar23,&local_res10);
        if (cVar5 != '\0') {
          if (lVar9 == lVar12) {
            FUN_1e5dcc2a200(&DAT_1e5dd7699c0,&local_250,&DAT_1e5dd3b53c0);
            local_240 = 0xb;
            uStack_238 = 0xf;
            local_250 = 0x6e696d6f636e695b;
            uStack_248 = 0x205d67;
            puVar15 = &DAT_1e5dd3b53c0;
            if (0xf < DAT_1e5dd3b53d8) {
              puVar15 = DAT_1e5dd3b53c0;
            }
            plVar11 = (longlong *)FUN_1e5dcc2a7f0(&local_250,puVar15,DAT_1e5dd3b53d0);
            local_140 = (undefined8 *****)*plVar11;
            lStack_138 = plVar11[1];
            local_130 = plVar11[2];
            uStack_128 = plVar11[3];
            *(undefined1 *)plVar11 = 0;
            plVar11[2] = 0;
            plVar11[3] = 0xf;
            ppppppuVar19 = &local_140;
            if (0xf < uStack_128) {
              ppppppuVar19 = (undefined8 ******)local_140;
            }
            FUN_1e5dce826e0(ppppppuVar19,0);
            if (0xf < uStack_128) {
              if ((0xfff < uStack_128 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
            if (0xf < uStack_238) {
              if ((0xfff < uStack_238 + 1) &&
                 (0x1f < (local_250 - *(longlong *)(local_250 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_1e5dcd2e250();
            }
          }
          else {
            FUN_1e5dcc29cc0(&DAT_1e5dd7699c0,&DAT_1e5dd3b53c0);
          }
        }
        cVar5 = FUN_1e5dcdca450();
        if (cVar5 != '\0') {
          FUN_1e5dcdd7d20();
        }
        FUN_1e5dcdd6870();
        lVar12 = DAT_1e5dd7698b8;
        uVar21 = DAT_1e5dd3b53d8;
        uVar29 = DAT_1e5dd3b53d0;
        puVar15 = DAT_1e5dd3b53c0;
        puVar27 = &DAT_1e5dd3b53c0;
        if (0xf < DAT_1e5dd3b53d8) {
          puVar27 = DAT_1e5dd3b53c0;
        }
        uVar24 = 0;
        if (DAT_1e5dd3b53d0 != 0) {
          do {
            uVar35 = (uVar35 ^ *(byte *)((longlong)puVar27 + uVar24)) * 0x100000001b3;
            uVar24 = uVar24 + 1;
          } while (uVar24 < DAT_1e5dd3b53d0);
        }
        lVar33 = *(longlong *)(DAT_1e5dd7698c8 + 8 + (DAT_1e5dd7698e0 & uVar35) * 0x10);
        if (lVar33 != DAT_1e5dd7698b8) {
          lVar9 = *(longlong *)(DAT_1e5dd7698c8 + (DAT_1e5dd7698e0 & uVar35) * 0x10);
          while( true ) {
            puVar27 = (undefined8 *)(lVar33 + 0x10);
            if (0xf < *(ulonglong *)(lVar33 + 0x28)) {
              puVar27 = (undefined8 *)*puVar27;
            }
            puVar25 = &DAT_1e5dd3b53c0;
            if (0xf < uVar21) {
              puVar25 = puVar15;
            }
            if ((uVar29 == *(ulonglong *)(lVar33 + 0x20)) &&
               ((uVar29 == 0 || (iVar7 = memcmp(puVar25,puVar27,uVar29), iVar7 == 0))))
            goto LAB_1e5dced5e56;
            if (lVar33 == lVar9) break;
            lVar33 = *(longlong *)(lVar33 + 8);
          }
        }
        lVar33 = 0;
LAB_1e5dced5e56:
        lVar9 = lVar12;
        if (lVar33 != 0) {
          lVar9 = lVar33;
        }
        local_res10 = -1.0;
        local_res14 = 0.0;
        pcVar23 = "block";
        if (lVar9 != lVar12) {
          pcVar23 = "unblock";
        }
        cVar5 = FUN_1e5dce09160(pcVar23,&local_res10);
        if (cVar5 != '\0') {
          if (lVar9 == lVar12) {
            FUN_1e5dcc2a200(&DAT_1e5dd7698b0,&local_250);
          }
          else {
            FUN_1e5dcc29cc0(&DAT_1e5dd7698b0,&DAT_1e5dd3b53c0);
          }
        }
        if ((char)local_res8 != '\0') {
          local_250 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x3a64);
          uStack_248 = CONCAT44(*(float *)(DAT_1e5dd3ea8c8 + 0x3a70) *
                                *(float *)(DAT_1e5dd3ea8c8 + 0x38f0) * 0.35,
                                *(undefined4 *)(DAT_1e5dd3ea8c8 + 0x3a6c));
          uVar8 = FUN_1e5dcdc7170(&local_250);
          FUN_1e5dcdc77f0(0x1f,uVar8);
          lVar12 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
          if (*(char *)(lVar12 + 0xbb) == '\0') {
            iVar7 = *(int *)(lVar12 + 0x1b4);
            iVar17 = 2 - (uint)(iVar7 != 0);
            if (*(longlong *)(lVar12 + 0x1a8) != 0) {
              bVar36 = iVar7 != 0;
              iVar7 = -iVar7;
              iVar17 = 6 - (uint)bVar36;
            }
            FUN_1e5dce0cc40(iVar17,iVar7);
          }
          lVar12 = DAT_1e5dd3ea8c8;
          iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
          if (0 < iVar7) {
            puVar15 = (undefined8 *)
                      (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
            uVar38 = puVar15[1];
            puVar27 = (undefined8 *)
                      (DAT_1e5dd3ea8c8 + 0x39d4 +
                      (longlong)
                      *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 +
                              (longlong)iVar7 * 0x14) * 0x10);
            *puVar27 = *puVar15;
            puVar27[1] = uVar38;
            *(int *)(lVar12 + 0x4a70) = *(int *)(lVar12 + 0x4a70) + -1;
          }
          local_res8 = (ulonglong)(uint)((fVar32 - fVar2) * 0.5);
          cVar5 = FUN_1e5dce09160("clear",&local_res8);
          lVar12 = DAT_1e5dd7698a0;
          if (cVar5 != '\0') {
            FUN_1e5dcd8b6e0(&DAT_1e5dd7698a0,&DAT_1e5dd7698a0);
            lVar33 = lStack_260;
            *(longlong *)(lVar12 + 8) = lVar12;
            *(longlong *)lVar12 = lVar12;
            *(longlong *)(lVar12 + 0x10) = lVar12;
            DAT_1e5dd7698a8 = 0;
            DAT_1e5dd3b53d0 = 0;
            puVar15 = &DAT_1e5dd3b53c0;
            if (0xf < DAT_1e5dd3b53d8) {
              puVar15 = DAT_1e5dd3b53c0;
            }
            *(undefined1 *)puVar15 = 0;
            lVar12 = local_268;
            if (local_268 != lStack_260) {
              do {
                FUN_1e5dcc2a450(lVar12);
                lVar12 = lVar12 + 0x18;
              } while (lVar12 != lVar33);
              lStack_260 = local_268;
            }
            FUN_1e5dcee3d70(local_118);
          }
          FUN_1e5dcdd6870();
          local_res8 = 0xbf800000;
          cVar5 = FUN_1e5dce09160("export incoming",&local_res8);
          if ((cVar5 != '\0') &&
             (pvVar16 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8db70,(LPVOID)0x0,
                                     0,(LPDWORD)0x0), pvVar16 != (HANDLE)0x0)) {
            CloseHandle(pvVar16);
          }
          cVar5 = FUN_1e5dcdca450(0);
          if (cVar5 != '\0') {
            FUN_1e5dcdd7d20(
                           "exports all logged incoming net messages to text files in the logger/incoming folder."
                           );
          }
        }
        if (0xf < uStack_198) {
          if ((0xfff < uStack_198 + 1) && (0x1f < (local_1b0 - *(longlong *)(local_1b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1a0 = 0;
        uStack_198 = 0xf;
        local_1b0 = local_1b0 & 0xffffffffffffff00;
        if (0xf < uStack_1d8) {
          if ((0xfff < uStack_1d8 + 1) &&
             (0x1f < (ulonglong)((longlong)local_1f0 + (-8 - (longlong)local_1f0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
        local_1e0 = 0;
        uStack_1d8 = 0xf;
        local_1f0 = (undefined8 *****)((ulonglong)local_1f0 & 0xffffffffffffff00);
        goto LAB_1e5dced6190;
      }
    }
  }
  else {
    puVar27 = &DAT_1e5dd3bb8e0;
    if (0xf < DAT_1e5dd3bb8f8) {
      puVar27 = DAT_1e5dd3bb8e0;
    }
    puVar25 = &DAT_1e5dd3b53c0;
    if (0xf < DAT_1e5dd3b53d8) {
      puVar25 = DAT_1e5dd3b53c0;
    }
    if ((DAT_1e5dd3b53d0 != DAT_1e5dd3bb8f0) ||
       ((DAT_1e5dd3b53d0 != 0 && (iVar7 = memcmp(puVar25,puVar27,DAT_1e5dd3b53d0), iVar7 != 0)))) {
      DAT_1e5dd76c520 = 0.0;
      puVar27 = &DAT_1e5dd3b53c0;
      if (0xf < uVar29) {
        puVar27 = puVar15;
      }
      FUN_1e5dcc2a700(&DAT_1e5dd3bb8e0,puVar27,sVar4);
      lVar33 = lStack_260;
      lVar12 = local_268;
    }
    local_res10 = (float)((int)(lVar33 - lVar12 >> 3) * -0x55555555 + -1);
    local_res8 = local_res8 & 0xffffffff00000000;
    pfVar18 = (float *)&local_res8;
    if (-1 < (int)DAT_1e5dd76c520) {
      pfVar18 = &DAT_1e5dd76c520;
    }
    pfVar10 = &local_res10;
    if ((int)DAT_1e5dd76c520 <= (int)local_res10) {
      pfVar10 = pfVar18;
    }
    DAT_1e5dd76c520 = *pfVar10;
    uVar38 = FUN_1e5dcc17160(&local_190,(int)DAT_1e5dd76c520 + 1);
    plVar11 = (longlong *)FUN_1e5dcc20e50(uVar38,0,"shape ",6);
    local_230 = (undefined8 *****)*plVar11;
    lStack_228 = plVar11[1];
    local_220 = *(undefined1 (*) [16])(plVar11 + 2);
    *(undefined1 *)plVar11 = 0;
    plVar11[2] = 0;
    plVar11[3] = 0xf;
    FUN_1e5dcc10ce0(&local_190);
    ppppppuVar19 = &local_230;
    if (0xf < (ulonglong)local_220._8_8_) {
      ppppppuVar19 = (undefined8 ******)local_230;
    }
    cVar5 = FUN_1e5dce0d0f0("shape##in_shape",ppppppuVar19);
    if (cVar5 != '\0') {
      fVar41 = 0.0;
      if (0 < (int)(lStack_260 - local_268 >> 3) * -0x55555555) {
        do {
          fVar32 = (float)((int)fVar41 + 1);
          if ((int)fVar32 < 0) {
            lVar12 = FUN_1e5dcc1ebd0(local_143,-(int)fVar32);
            puVar13 = (undefined1 *)(lVar12 + -1);
            *puVar13 = 0x2d;
          }
          else {
            puVar13 = (undefined1 *)FUN_1e5dcc1ebd0(local_143,fVar32);
          }
          local_210 = (undefined8 ******)0x0;
          uStack_208 = 0;
          local_200 = 0;
          uStack_1f8 = 0;
          if (puVar13 == local_143) {
            local_200 = 0;
            uStack_1f8 = 0xf;
            local_210 = (undefined8 ******)0x0;
          }
          else {
            FUN_1e5dcc0ca90(&local_210,puVar13,local_143 + -(longlong)puVar13);
          }
          plVar11 = (longlong *)FUN_1e5dcc20e50(&local_210,0,"shape ",6);
          local_1d0 = (undefined8 *****)*plVar11;
          lStack_1c8 = plVar11[1];
          local_1c0 = *(undefined1 (*) [16])(plVar11 + 2);
          *(undefined1 *)plVar11 = 0;
          plVar11[2] = 0;
          plVar11[3] = 0xf;
          FUN_1e5dcc10ce0(&local_210);
          local_res8 = 0;
          ppppppuVar19 = &local_1d0;
          if (0xf < (ulonglong)local_1c0._8_8_) {
            ppppppuVar19 = (undefined8 ******)local_1d0;
          }
          cVar5 = FUN_1e5dce1d3c0(ppppppuVar19,fVar41 == DAT_1e5dd76c520,0,&local_res8);
          if (cVar5 != '\0') {
            DAT_1e5dd76c520 = fVar41;
          }
          if (0xf < (ulonglong)local_1c0._8_8_) {
            FUN_1e5dcc11830(&local_1d0,local_1d0);
          }
          fVar41 = fVar32;
        } while ((int)fVar32 < (int)(lStack_260 - local_268 >> 3) * -0x55555555);
      }
      FUN_1e5dcdd8650();
    }
    DAT_1e5dd76ef44 = DAT_1e5dd76c520;
    FUN_1e5dcc10ce0(&local_230);
    if (-1 < (int)DAT_1e5dd76ef44) goto LAB_1e5dced5615;
  }
  FUN_1e5dce08980("no payload for this channel.");
LAB_1e5dced6190:
  lVar12 = DAT_1e5dd3ea8c8;
  lVar33 = 0x250;
  if ((DAT_1e5dd7698a8 != 0) && (DAT_1e5dd3b53d0 == 0)) {
    *(undefined1 *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar12 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar12 = DAT_1e5dd3ea8c8;
    }
    local_250 = *(longlong *)(lVar12 + 0x3a64);
    uStack_248 = CONCAT44(*(float *)(lVar12 + 0x3a70) * *(float *)(lVar12 + 0x38f0) * 0.35,
                          *(undefined4 *)(lVar12 + 0x3a6c));
    uVar8 = FUN_1e5dcdc7170(&local_250);
    FUN_1e5dcdc77f0(0x1f,uVar8);
    lVar12 = *(longlong *)(DAT_1e5dd3ea8c8 + 0x4048);
    if (*(char *)(lVar12 + 0xbb) == '\0') {
      iVar7 = *(int *)(lVar12 + 0x1b4);
      iVar17 = 2 - (uint)(iVar7 != 0);
      if (*(longlong *)(lVar12 + 0x1a8) != 0) {
        bVar36 = iVar7 != 0;
        iVar7 = -iVar7;
        iVar17 = 6 - (uint)bVar36;
      }
      FUN_1e5dce0cc40(iVar17,iVar7);
    }
    lVar12 = DAT_1e5dd3ea8c8;
    iVar7 = *(int *)(DAT_1e5dd3ea8c8 + 0x4a70);
    if (0 < iVar7) {
      puVar15 = (undefined8 *)
                (*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x10 + (longlong)iVar7 * 0x14);
      uVar38 = puVar15[1];
      puVar27 = (undefined8 *)
                (DAT_1e5dd3ea8c8 + 0x39d4 +
                (longlong)
                *(int *)(*(longlong *)(DAT_1e5dd3ea8c8 + 0x4a78) + -0x14 + (longlong)iVar7 * 0x14) *
                0x10);
      *puVar27 = *puVar15;
      puVar27[1] = uVar38;
      *(int *)(lVar12 + 0x4a70) = *(int *)(lVar12 + 0x4a70) + -1;
    }
    *(undefined1 *)(*(longlong *)(lVar12 + 0x4048) + 0xb8) = 1;
    if (*(char *)(*(longlong *)(lVar12 + 0x4048) + 0xbb) == '\0') {
      local_res8 = 0;
      FUN_1e5dcdd6540(&local_res8);
      lVar12 = DAT_1e5dd3ea8c8;
    }
    lVar9 = *(longlong *)(lVar12 + 0x4048);
    if ((*(longlong *)(lVar9 + 0x1a8) != 0) || (*(longlong *)(lVar12 + 0x4de8) != 0)) {
      lVar33 = 0x220;
    }
    local_res8 = (ulonglong)
                 (uint)(((*(float *)(lVar33 + lVar9) - *(float *)(lVar9 + 0x100)) -
                        *(float *)(lVar12 + 0x393c)) * 0.5);
    cVar5 = FUN_1e5dce09160("clear",&local_res8,0);
    if (cVar5 != '\0') {
      FUN_1e5dcee3fc0();
      lVar12 = lStack_260;
      DAT_1e5dd3b53d0 = 0;
      puVar15 = &DAT_1e5dd3b53c0;
      if (0xf < DAT_1e5dd3b53d8) {
        puVar15 = DAT_1e5dd3b53c0;
      }
      *(undefined1 *)puVar15 = 0;
      lVar33 = local_268;
      if (local_268 != lStack_260) {
        do {
          FUN_1e5dcc2a450(lVar33);
          lVar33 = lVar33 + 0x18;
        } while (lVar33 != lVar12);
        lStack_260 = local_268;
      }
      FUN_1e5dcee3d70(local_118);
    }
    FUN_1e5dcdd6870();
    local_res8 = 0xbf800000;
    cVar5 = FUN_1e5dce09160("export incoming",&local_res8,0);
    if ((cVar5 != '\0') &&
       (pvVar16 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,thunk_FUN_1e5dce8db70,(LPVOID)0x0,0,
                               (LPDWORD)0x0), pvVar16 != (HANDLE)0x0)) {
      CloseHandle(pvVar16);
    }
    cVar5 = FUN_1e5dcdca450(0);
    if (cVar5 != '\0') {
      FUN_1e5dcdd7d20(
                     "exports all logged incoming net messages to text files in the logger/incoming folder."
                     );
    }
  }
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcc0e9c0(local_100);
  FUN_1e5dcee3d00(local_110);
  FUN_1e5dcd8afc0(&local_268);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

