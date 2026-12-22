/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee1780
 * RVA: 0x2E1780
 * Ghidra symbol: FUN_1e5dcee1780
 * Signature: undefined FUN_1e5dcee1780(void)
 */

void FUN_1e5dcee1780(ulonglong param_1)

{
  uint *puVar1;
  float fVar2;
  float fVar3;
  char ****ppppcVar4;
  undefined8 ****ppppuVar5;
  char ****ppppcVar6;
  size_t _Size;
  sbyte sVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong *plVar14;
  uint uVar15;
  float *pfVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  undefined8 ****ppppuVar21;
  undefined8 uVar22;
  undefined8 *****pppppuVar23;
  char *****pppppcVar24;
  byte bVar25;
  bool bVar26;
  uint uVar27;
  uint uVar28;
  undefined8 ****ppppuVar29;
  char *pcVar30;
  uint uVar31;
  undefined8 *puVar32;
  float fVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined8 extraout_XMM0_Qa;
  float fVar36;
  undefined8 local_res8;
  undefined8 ****local_res10;
  char ****local_res18;
  char ****local_538;
  char *pcStack_530;
  char *local_528;
  ulonglong uStack_520;
  char ****local_518;
  undefined8 uStack_510;
  undefined8 local_508;
  ulonglong uStack_500;
  undefined8 ****local_4f8;
  undefined8 uStack_4f0;
  size_t local_4e8;
  ulonglong local_4e0;
  undefined8 ****local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  ulonglong uStack_4c0;
  undefined **local_4b8;
  undefined1 local_4b0;
  undefined8 local_4a8;
  undefined1 *local_498;
  undefined4 local_490;
  undefined8 local_48c;
  undefined2 local_484;
  undefined8 local_480;
  undefined4 local_478;
  char local_454 [12];
  undefined1 local_448 [1040];
  
  local_res8 = (char *****)(param_1 & 0xffffffff00000000);
  uStack_510 = 0;
  local_508 = 4;
  uStack_500 = 0xf;
  local_518 = (char ****)0x656e6f6e;
  ppppcVar4 = DAT_1e5dd3ea8c8[0x809];
  if ((ppppcVar4[0x35] == (char ***)0x0) && (DAT_1e5dd3ea8c8[0x9bd] == (char ****)0x0)) {
    pfVar16 = (float *)((longlong)ppppcVar4 + 0x254);
  }
  else {
    pfVar16 = (float *)((longlong)ppppcVar4 + 0x224);
  }
  FUN_1e5dce93ed0("advanced",
                  CONCAT44(*pfVar16 - *(float *)((longlong)ppppcVar4 + 0x104),
                           (*(float *)(ppppcVar4 + 5) * 0.5 -
                           *(float *)((longlong)DAT_1e5dd3ea8c8 + 0x393c) * 0.5) -
                           *(float *)(DAT_1e5dd3ea8c8 + 0x71f)));
  local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 5.0,DAT_1e5dd2faa50 * 6.0);
  FUN_1e5dcdc7ac0(0xe,&local_res8);
  lVar17 = (longlong)(int)DAT_1e5dd3b5390;
  if ((DAT_1e5dd3b5390 < 0x100) &&
     (lVar11 = lVar17 * 0x100, 0 < (int)(&DAT_1e5dd4593d4)[lVar17 * 0x40])) {
    if (DAT_1e5dd3b5390 != 0xffffffff) {
      puVar32 = &DAT_1e5dd459300 + lVar17 * 0x20;
      FUN_1e5dce0cbd0();
      puVar19 = puVar32;
      if (0xf < (ulonglong)(&DAT_1e5dd459318)[lVar17 * 0x20]) {
        puVar19 = (undefined8 *)*puVar32;
      }
      FUN_1e5dce08800("steam name: %s",puVar19);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      puVar19 = puVar32;
      if (0xf < (ulonglong)(&DAT_1e5dd459318)[lVar17 * 0x20]) {
        puVar19 = (undefined8 *)*puVar32;
      }
      FUN_1e5dcea5990("adv_sn",puVar19,fVar36);
      FUN_1e5dce0cbd0();
      puVar19 = &DAT_1e5dd459320 + lVar17 * 0x20;
      puVar18 = puVar19;
      if (0xf < (ulonglong)(&DAT_1e5dd459338)[lVar17 * 0x20]) {
        puVar18 = (undefined8 *)*puVar19;
      }
      FUN_1e5dce08800("RP name: %s",puVar18);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      if (0xf < (ulonglong)(&DAT_1e5dd459338)[lVar17 * 0x20]) {
        puVar19 = (undefined8 *)*puVar19;
      }
      FUN_1e5dcea5990("adv_rp",puVar19,fVar36);
      FUN_1e5dce0cbd0();
      plVar14 = (longlong *)(lVar11 + 0x1e5dd459340);
      plVar20 = plVar14;
      if (0xf < *(ulonglong *)(lVar11 + 0x1e5dd459358)) {
        plVar20 = (longlong *)*plVar14;
      }
      FUN_1e5dce08800("user group: %s",plVar20);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      if (0xf < *(ulonglong *)(lVar11 + 0x1e5dd459358)) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_1e5dcea5990("adv_ug",plVar14,fVar36);
      FUN_1e5dce0cbd0();
      plVar14 = (longlong *)(lVar11 + 0x1e5dd459360);
      plVar20 = plVar14;
      if (0xf < *(ulonglong *)(lVar11 + 0x1e5dd459378)) {
        plVar20 = (longlong *)*plVar14;
      }
      FUN_1e5dce08800("team: %s",plVar20);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      if (0xf < *(ulonglong *)(lVar11 + 0x1e5dd459378)) {
        plVar14 = (longlong *)*plVar14;
      }
      FUN_1e5dcea5990("adv_tm",plVar14,fVar36);
      FUN_1e5dce88e20(&local_538);
      FUN_1e5dce0cbd0();
      pppppcVar24 = &local_538;
      if (0xf < uStack_520) {
        pppppcVar24 = (char *****)local_538;
      }
      FUN_1e5dce08800("active this session: %s",pppppcVar24);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      pppppcVar24 = &local_538;
      if (0xf < uStack_520) {
        pppppcVar24 = (char *****)local_538;
      }
      FUN_1e5dcea5990("adv_at",pppppcVar24,fVar36);
      if (0xf < uStack_520) {
        if ((0xfff < uStack_520 + 1) &&
           (0x1f < (ulonglong)((longlong)local_538 + (-8 - (longlong)local_538[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      FUN_1e5dcc17160(&local_518,(&DAT_1e5dd4593d4)[lVar17 * 0x40]);
      FUN_1e5dce0cbd0();
      FUN_1e5dce08800("index: %i",(&DAT_1e5dd4593d4)[lVar17 * 0x40]);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      pppppcVar24 = &local_518;
      if (0xf < uStack_500) {
        pppppcVar24 = (char *****)local_518;
      }
      FUN_1e5dcea5990("adv_idx",pppppcVar24,fVar36);
      if (0xf < uStack_500) {
        if ((0xfff < uStack_500 + 1) &&
           ((char *)0x1f < (char *)((longlong)local_518 + (-8 - (longlong)local_518[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      ppppuVar5 = (undefined8 ****)(&DAT_1e5dd4593dc)[lVar17 * 0x20];
      pcVar30 = local_454 + 1;
      ppppuVar29 = ppppuVar5;
      do {
        pcVar30 = pcVar30 + -1;
        ppppuVar21 = (undefined8 ****)((ulonglong)ppppuVar29 / 10);
        *pcVar30 = (char)ppppuVar29 + (char)ppppuVar21 * -10 + '0';
        ppppuVar29 = ppppuVar21;
      } while (ppppuVar21 != (undefined8 ****)0x0);
      local_4d8 = (undefined8 *****)0x0;
      uStack_4d0 = 0;
      local_4c8 = 0;
      uStack_4c0 = 0;
      local_res10 = ppppuVar5;
      if (pcVar30 == local_454 + 1) {
        local_4c8 = 0;
        uStack_4c0 = 0xf;
        local_4d8 = (undefined8 *****)0x0;
      }
      else {
        FUN_1e5dcc0ca90(&local_4d8,pcVar30,local_454 + (1 - (longlong)pcVar30));
      }
      uVar35 = 6;
      FUN_1e5dce0cbd0();
      pppppuVar23 = &local_4d8;
      if (0xf < uStack_4c0) {
        pppppuVar23 = (undefined8 *****)local_4d8;
      }
      FUN_1e5dce08800("steamid64: %s",pppppuVar23);
      fVar36 = DAT_1e5dd2faa50;
      FUN_1e5dcdd6870();
      pppppuVar23 = &local_4d8;
      if (0xf < uStack_4c0) {
        pppppuVar23 = (undefined8 *****)local_4d8;
      }
      FUN_1e5dcea5990("adv_s64",pppppuVar23,fVar36);
      cVar8 = FUN_1e5dcc291c0(&DAT_1e5dd76cbd0,ppppuVar5);
      if (cVar8 != '\0') {
        FUN_1e5dcc29250(&DAT_1e5dd76cbd0,&local_538);
        FUN_1e5dce0cbd0();
        pppppcVar24 = &local_538;
        if (0xf < uStack_520) {
          pppppcVar24 = (char *****)local_538;
        }
        FUN_1e5dce08800("cheat username: %s",pppppcVar24);
        fVar36 = DAT_1e5dd2faa50;
        FUN_1e5dcdd6870();
        pppppcVar24 = &local_538;
        if (0xf < uStack_520) {
          pppppcVar24 = (char *****)local_538;
        }
        FUN_1e5dcea5990("adv_cu",pppppcVar24,fVar36);
        if (0xf < uStack_520) {
          if ((0xfff < uStack_520 + 1) &&
             (0x1f < (ulonglong)((longlong)local_538 + (-8 - (longlong)local_538[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_1e5dcd2e250();
        }
      }
      local_res8 = &local_518;
      local_508 = 8;
      uStack_500 = 0xf;
      local_518 = (char ****)0x6465636e61766461;
      uStack_510 = 0;
      local_4e8 = 10;
      local_4e0 = 0xf;
      local_4f8 = (undefined8 ****)0x696c726579616c70;
      uStack_4f0 = 0x7473;
      FUN_1e5dce84470(&local_4f8,&local_518);
      if (((&DAT_1e5dd4593db)[lVar11] == '\0') &&
         (iVar9 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))(),
         (&DAT_1e5dd4593d4)[lVar17 * 0x40] != iVar9)) {
        lVar12 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,ppppuVar5);
        lVar11 = DAT_1e5dd76b818;
        lVar13 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830);
        pppppcVar24 = DAT_1e5dd3ea8c8;
        local_538 = (char ****)0x1e5dd27acc8;
        pcStack_530 = "priority";
        local_528 = "friend";
        if (lVar13 == DAT_1e5dd76b830) {
          uVar15 = 0;
          if (lVar12 != lVar11) {
            uVar15 = 2;
          }
        }
        else {
          uVar15 = 1;
        }
        local_res18 = (char ****)DAT_1e5dd3ea8c8;
        ppppcVar4 = DAT_1e5dd3ea8c8[0x809];
        fVar36 = *(float *)((longlong)ppppcVar4 + 0x104);
        fVar2 = *(float *)((longlong)ppppcVar4 + 0x24);
        fVar3 = *(float *)(ppppcVar4 + 0x11);
        fVar33 = DAT_1e5dd2faa50 * 18.0;
        *(undefined1 *)(ppppcVar4 + 0x17) = 1;
        ppppcVar6 = pppppcVar24[0x809];
        *(float *)(ppppcVar6 + 0x20) =
             (*(float *)(ppppcVar6 + 4) - *(float *)((longlong)ppppcVar6 + 0x84)) +
             (*(float *)(ppppcVar4 + 0x20) - *(float *)(ppppcVar4 + 4)) +
             *(float *)((longlong)ppppcVar4 + 0x84);
        *(float *)((longlong)ppppcVar6 + 0x104) =
             (*(float *)((longlong)ppppcVar6 + 0x24) - *(float *)(ppppcVar6 + 0x11)) +
             (((fVar36 - fVar2) + fVar3) - fVar33);
        *(undefined1 *)((longlong)ppppcVar6 + 0x141) = 1;
        cVar8 = FUN_1e5dce0d0f0("##status",(&local_538)[uVar15]);
        if (cVar8 != '\0') {
          pppppcVar24 = (char *****)"*Unknown item*";
          if ((char *****)local_538 != (char *****)0x0) {
            pppppcVar24 = (char *****)local_538;
          }
          FUN_1e5dcdd3b50(0);
          local_res8 = (char *****)0x0;
          cVar8 = FUN_1e5dce1d3c0(pppppcVar24,uVar15 == 0,0,&local_res8);
          if ((cVar8 == '\0') || (uVar15 == 0)) {
            bVar26 = false;
            if (uVar15 == 0) {
              FUN_1e5dcdd3960();
            }
          }
          else {
            bVar26 = true;
            uVar15 = 0;
          }
          *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) = *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) + -1;
          pcVar30 = "*Unknown item*";
          if (pcStack_530 != (char *)0x0) {
            pcVar30 = pcStack_530;
          }
          FUN_1e5dcdd3b50(1);
          cVar8 = FUN_1e5dce1d3c0(pcVar30,uVar15 == 1,0,&local_res8);
          if ((cVar8 == '\0') || (uVar15 == 1)) {
            if (uVar15 == 1) {
              FUN_1e5dcdd3960();
            }
          }
          else {
            bVar26 = true;
            uVar15 = 1;
          }
          *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) = *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) + -1;
          pcVar30 = "*Unknown item*";
          if (local_528 != (char *)0x0) {
            pcVar30 = local_528;
          }
          FUN_1e5dcdd3b50(2);
          cVar8 = FUN_1e5dce1d3c0(pcVar30,uVar15 == 2);
          if (cVar8 == '\0') {
            if (uVar15 == 2) goto LAB_1e5dcee204a;
LAB_1e5dcee204f:
            *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) = *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) + -1;
            FUN_1e5dcdd8650();
            if (!bVar26) goto LAB_1e5dcee216e;
          }
          else {
            if (uVar15 == 2) {
LAB_1e5dcee204a:
              FUN_1e5dcdd3960();
              goto LAB_1e5dcee204f;
            }
            *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) = *(int *)(DAT_1e5dd3ea8c8[0x809] + 0x1e) + -1;
            FUN_1e5dcdd8650();
            uVar15 = 2;
          }
          pppppcVar24 = DAT_1e5dd3ea8c8;
          if (*(short *)((longlong)DAT_1e5dd3ea8c8 + 0x5e62) < 1) {
            if ((*(int *)(DAT_1e5dd3ea8c8 + 0x815) == *(int *)(local_res18 + 0x937)) ||
               (*(int *)(DAT_1e5dd3ea8c8 + 0x815) == 0)) {
              *(undefined2 *)(DAT_1e5dd3ea8c8 + 0x817) = 0x101;
            }
            *(uint *)(pppppcVar24 + 0x938) = *(uint *)(pppppcVar24 + 0x938) | 4;
          }
          if (uVar15 == 0) {
            FUN_1e5dcea69b0(&local_res10);
            lVar11 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b828,DAT_1e5dd76b830,ppppuVar5);
            if (lVar11 != DAT_1e5dd76b830) {
              FUN_1e5dd16b4d0(lVar11);
              DAT_1e5dd76b830 = DAT_1e5dd76b830 + -8;
            }
          }
          else if (uVar15 == 1) {
            lVar11 = thunk_FUN_1e5dd09e960(DAT_1e5dd76b810,DAT_1e5dd76b818,ppppuVar5);
            if (lVar11 != DAT_1e5dd76b818) {
              FUN_1e5dd16b4d0(lVar11);
              DAT_1e5dd76b818 = DAT_1e5dd76b818 + -8;
            }
            FUN_1e5dcea6a40(&local_res10);
          }
          else if (uVar15 == 2) {
            FUN_1e5dcea6ab0(&local_res10);
            FUN_1e5dcea6940(&local_res10);
          }
        }
LAB_1e5dcee216e:
        uVar35 = 6;
        if (uVar15 == 1) {
          local_518 = (char ****)0x0;
          uStack_510 = 0;
          local_508 = 0;
          uStack_500 = 0;
          local_518 = (char ****)FUN_1e5dcc108e0(0x20);
          local_508 = 0x19;
          uStack_500 = 0x1f;
          *local_518 = (char ***)0x79616c705f707365;
          local_518[1] = (char ***)0x726f6972705f7265;
          local_518[2] = (char ***)0x6f6c6f635f797469;
          *(char *)(local_518 + 3) = 'r';
          *(char *)((longlong)local_518 + 0x19) = '\0';
          plVar14 = (longlong *)FUN_1e5dcc200c0(0x72,&local_4f8,&local_518);
          FUN_1e5dce954d0("priority color",*plVar14 + 0x30);
          if (0xf < uStack_500) {
            if ((0xfff < uStack_500 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_518 + (-8 - (longlong)local_518[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_1e5dcd2e250();
          }
        }
        else if (uVar15 == 2) {
          local_518 = (char ****)0x0;
          uStack_510 = 0;
          local_508 = 0;
          uStack_500 = 0;
          local_518 = (char ****)FUN_1e5dcc108e0(0x20);
          local_508 = 0x17;
          uStack_500 = 0x1f;
          *local_518 = (char ***)0x79616c705f707365;
          local_518[1] = (char ***)0x6e656972665f7265;
          *(undefined4 *)(local_518 + 2) = 0x6f635f64;
          ((char *)((longlong)local_518 + 0x14))[0] = 'l';
          ((char *)((longlong)local_518 + 0x14))[1] = 'o';
          *(char *)((longlong)local_518 + 0x16) = 'r';
          *(char *)((longlong)local_518 + 0x17) = '\0';
          plVar14 = (longlong *)FUN_1e5dcc200c0(0x6f6c,&local_4f8,&local_518);
          FUN_1e5dce954d0("friend color",*plVar14 + 0x30);
          FUN_1e5dcc10ce0(&local_518);
        }
        uVar34 = FUN_1e5dcdd6d20();
        local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar34);
        cVar8 = FUN_1e5dce09160("steal name",&local_res8);
        if ((cVar8 != '\0') &&
           (plVar14 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a8 + 0x240))(),
           plVar14 != (longlong *)0x0)) {
          local_4b0 = 1;
          local_4a8 = 0;
          local_4b8 = &PTR_FUN_1e5dd243b50;
          local_484 = 0x100;
          local_480 = 0;
          local_478 = 5;
          local_498 = local_448;
          local_490 = 0x400;
          local_48c = 0x2000;
          FUN_1e5dcc15570(&local_498,5,6);
          uVar15 = local_48c._4_4_;
          if (7 < (int)local_48c - local_48c._4_4_) {
            uVar27 = local_48c._4_4_ & 0x1f;
            iVar9 = (int)local_48c._4_4_ >> 5;
            uVar15 = local_48c._4_4_ + 8;
            local_48c = CONCAT44(uVar15,(int)local_48c);
            puVar1 = (uint *)(local_498 + (longlong)iVar9 * 4);
            sVar7 = (sbyte)uVar27;
            uVar31 = 1U >> (0x20U - sVar7 & 0x1f) | 1 << uVar27;
            uVar10 = 0x7f >> (0x1fU - sVar7 & 0x1f);
            uVar27 = *puVar1;
            uVar28 = uVar10 & 1;
            puVar1[uVar28] = puVar1[uVar28] ^ (puVar1[uVar28] ^ uVar31) & uVar10;
            *puVar1 = (uVar27 ^ uVar31) & 0xff << sVar7 ^ uVar27;
          }
          pcVar30 = "name";
          do {
            if (7 < (int)local_48c - uVar15) {
              bVar25 = (byte)uVar15 & 0x1f;
              iVar9 = (int)uVar15 >> 5;
              uVar15 = uVar15 + 8;
              local_48c = CONCAT44(uVar15,(int)local_48c);
              puVar1 = (uint *)(local_498 + (longlong)iVar9 * 4);
              uVar31 = (int)*pcVar30 << bVar25 | (uint)(int)*pcVar30 >> 0x20 - bVar25;
              uVar10 = 0x7f >> (0x1f - bVar25 & 0x1f);
              uVar27 = *puVar1;
              uVar28 = uVar10 & 1;
              puVar1[uVar28] = puVar1[uVar28] ^ (puVar1[uVar28] ^ uVar31) & uVar10;
              *puVar1 = (uVar27 ^ uVar31) & 0xff << bVar25 ^ uVar27;
            }
            cVar8 = *pcVar30;
            pcVar30 = pcVar30 + 1;
          } while (cVar8 != '\0');
          if (0x7fffffffffffffff - (&DAT_1e5dd459310)[lVar17 * 0x20] < 3) {
                    /* WARNING: Subroutine does not return */
            FUN_1e5dcc05ce0();
          }
          puVar19 = puVar32;
          if (0xf < (ulonglong)(&DAT_1e5dd459318)[lVar17 * 0x20]) {
            puVar19 = (undefined8 *)*puVar32;
          }
          FUN_1e5dcc10d60(&local_518,(ulonglong)local_res8 & 0xff,puVar32,puVar19,
                          (&DAT_1e5dd459310)[lVar17 * 0x20],&DAT_1e5dd27f7e0,3);
          uVar35 = 0xe;
          pppppcVar24 = &local_518;
          if (0xf < uStack_500) {
            pppppcVar24 = (char *****)local_518;
          }
          if (pppppcVar24 == (char *****)0x0) {
            FUN_1e5dcc15570(&local_498,0,8);
          }
          else {
            do {
              FUN_1e5dcc15570(&local_498,(int)*(char *)pppppcVar24,8);
              cVar8 = *(char *)pppppcVar24;
              pppppcVar24 = (char *****)((longlong)pppppcVar24 + 1);
            } while (cVar8 != '\0');
          }
          (**(code **)(*plVar14 + 0x140))(plVar14,&local_4b8);
          FUN_1e5dcc10ce0(&local_518);
        }
        bVar26 = false;
      }
      else {
        bVar26 = true;
      }
      uVar34 = FUN_1e5dcdd6d20();
      local_res8 = (char *****)CONCAT44(DAT_1e5dd2faa50 * 25.0,uVar34);
      cVar8 = FUN_1e5dce09160("open profile",&local_res8);
      if (cVar8 != '\0') {
        if (DAT_1e5dd76bcf0 == (longlong *)0x0) {
          uVar22 = 2;
          pcVar30 = "steam friends unavailable.";
        }
        else {
          DAT_1e5dd76bc18 = 0;
          DAT_1e5dd76bc19 = 0;
          (**(code **)(*DAT_1e5dd76bcf0 + 0xe8))(DAT_1e5dd76bcf0,"steamid");
          uVar22 = 0;
          pcVar30 = "opened profile!";
        }
        FUN_1e5dce826e0(pcVar30,uVar22);
      }
      if (!bVar26) {
        local_res8._0_4_ = FUN_1e5dcdd6d20();
        local_res8._4_4_ = DAT_1e5dd2faa50 * 25.0;
        cVar8 = FUN_1e5dce09160("spectate",&local_res8);
        if (cVar8 != '\0') {
          local_528 = (char *)0xc;
          uStack_520 = 0xf;
          local_538 = (char ****)0x6572665f6373696d;
          pcStack_530 = (char *)0x6d616365;
          local_res8 = (char *****)(CONCAT44(local_res8._4_4_,uVar35) | 1);
          plVar14 = (longlong *)FUN_1e5dcc10600(&DAT_1e5dd76e200,&local_4f8);
          if (*(char *)(*plVar14 + 0x30) == '\0') {
LAB_1e5dcee26e5:
            bVar26 = true;
          }
          else {
            local_518 = (char ****)0x0;
            uStack_510 = 0;
            local_508 = 0;
            uStack_500 = 0;
            local_518 = (char ****)FUN_1e5dcc108e0(0x20);
            local_508 = 0x10;
            uStack_500 = 0x1f;
            *local_518 = (char ***)0x6572665f6373696d;
            local_518[1] = (char ***)0x79656b5f6d616365;
            *(char *)(local_518 + 2) = '\0';
            cVar8 = FUN_1e5dcc065e0(&local_518,0);
            if (cVar8 == '\0') goto LAB_1e5dcee26e5;
            bVar26 = false;
          }
          if (0xf < uStack_520) {
            FUN_1e5dcc11830(&local_538,local_538);
          }
          local_528 = (char *)0x0;
          uStack_520 = 0xf;
          local_538 = (char ****)((ulonglong)local_538 & 0xffffffffffffff00);
          if (bVar26) {
            pcVar30 = "enable freecam first to spectate.";
            goto LAB_1e5dcee27d3;
          }
          cVar8 = (**(code **)(*DAT_1e5dd3ea8a8 + 0xd0))();
          uVar15 = DAT_1e5dd3b5390;
          if (cVar8 == '\0') goto LAB_1e5dcee27db;
          uVar27 = (**(code **)(*DAT_1e5dd3ea8a8 + 0x60))();
          if (((int)uVar15 < 1) || (uVar15 == uVar27)) {
            pcVar30 = "cannot spectate this player.";
LAB_1e5dcee27d3:
            uVar22 = 2;
          }
          else {
            plVar14 = (longlong *)(**(code **)(*DAT_1e5dd3ea8a0 + 0x18))(DAT_1e5dd3ea8a0,uVar15);
            if (((plVar14 == (longlong *)0x0) ||
                (cVar8 = (**(code **)(*plVar14 + 0x420))(plVar14), cVar8 == '\0')) ||
               (cVar8 = (**(code **)(*plVar14 + 0x418))(plVar14), cVar8 == '\0')) {
              pcVar30 = "player is not spectateable (invalid).";
              goto LAB_1e5dcee27d3;
            }
            DAT_1e5dd2fa184 = uVar15;
            DAT_1e5dd3ea106 = 1;
            DAT_1e5dd3ea105 = 0;
            uVar22 = 0;
            pcVar30 = "spectating player.";
          }
          FUN_1e5dce826e0(pcVar30,uVar22);
        }
      }
LAB_1e5dcee27db:
      puVar32 = DAT_1e5dd3d5fc0;
      uVar15 = DAT_1e5dd3b5390;
      local_res8 = (char *****)&local_4f8;
      local_4e8 = 8;
      local_4e0 = 0xf;
      local_4f8 = (undefined8 *****)0x6465636e61766461;
      uStack_4f0 = 0;
      local_res10 = &local_4f8;
      local_528 = (char *)0xa;
      uStack_520 = 0xf;
      local_538 = (char ****)0x696c726579616c70;
      pcStack_530 = (char *)0x7473;
      local_res18 = (char ****)&local_538;
      for (puVar19 = DAT_1e5dd3d5fb8; puVar19 != puVar32; puVar19 = puVar19 + 0x26) {
        pppppuVar23 = &local_4f8;
        if (0xf < local_4e0) {
          pppppuVar23 = (undefined8 *****)local_4f8;
        }
        _Size = puVar19[6];
        puVar18 = puVar19 + 4;
        if (0xf < (ulonglong)puVar19[7]) {
          puVar18 = (undefined8 *)*puVar18;
        }
        if ((_Size == local_4e8) &&
           ((_Size == 0 || (iVar9 = memcmp(puVar18,pppppuVar23,_Size), iVar9 == 0)))) {
          pppppcVar24 = &local_538;
          if (0xf < uStack_520) {
            pppppcVar24 = (char *****)local_538;
          }
          pcVar30 = (char *)puVar19[2];
          puVar18 = puVar19;
          if (0xf < (ulonglong)puVar19[3]) {
            puVar18 = (undefined8 *)*puVar19;
          }
          if ((((pcVar30 == local_528) &&
               ((pcVar30 == (char *)0x0 ||
                (iVar9 = memcmp(puVar18,pppppcVar24,(size_t)pcVar30), iVar9 == 0)))) &&
              (*(uint *)(puVar19 + 0x21) == uVar15)) &&
             ((*(int *)(puVar19 + 0xc) == 5 && (puVar19[10] != 0)))) {
            uVar35 = FUN_1e5dcdd6d20();
            local_res8 = (char *****)CONCAT44(0x41c80000,uVar35);
            plVar14 = puVar19 + 8;
            if (0xf < (ulonglong)puVar19[0xb]) {
              plVar14 = (longlong *)*plVar14;
            }
            cVar8 = FUN_1e5dce09160(plVar14,&local_res8);
            if ((cVar8 != '\0') && (puVar19[0x1d] != 0)) {
              FUN_1e5dcee4620(extraout_XMM0_Qa,puVar19 + 0x16);
            }
          }
        }
      }
      FUN_1e5dcc10ce0(&local_538);
      FUN_1e5dcc10ce0(&local_4f8);
      if (0xf < uStack_4c0) {
        if ((0xfff < uStack_4c0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_4d8 + (-8 - (longlong)local_4d8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_1e5dcd2e250();
      }
      goto LAB_1e5dcee29ca;
    }
  }
  else {
    DAT_1e5dd3b5390 = 0xffffffff;
  }
  FUN_1e5dce08980("nothing selected.");
LAB_1e5dcee29ca:
  FUN_1e5dcdc7b50(1);
  FUN_1e5dcdc7b50(2);
  FUN_1e5dcdcdc50();
  FUN_1e5dcdcdc50();
  return;
}

