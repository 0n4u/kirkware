/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf93560
 * RVA: 0x393560
 * Ghidra symbol: FUN_1e5dcf93560
 * Signature: undefined FUN_1e5dcf93560(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

ulonglong FUN_1e5dcf93560(longlong *param_1,uint param_2,uint param_3,char param_4)

{
  short sVar1;
  short sVar2;
  ushort uVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined4 *puVar15;
  short *psVar16;
  undefined4 *puVar17;
  ushort uVar18;
  short sVar19;
  int *piVar21;
  longlong lVar22;
  ulonglong uVar23;
  uint uVar24;
  undefined4 *puVar25;
  undefined1 *puVar26;
  undefined1 auStack_1a8 [32];
  uint *local_188;
  uint *local_180;
  uint local_178;
  char local_174;
  uint local_170;
  char local_16c;
  uint local_168;
  uint local_164;
  uint local_160;
  int local_15c;
  int local_158;
  ulonglong local_150;
  uint local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  ulonglong local_128;
  longlong local_120;
  undefined8 local_118;
  undefined4 local_110;
  undefined4 local_108 [2];
  longlong *local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 local_88;
  undefined4 *puStack_80;
  undefined1 *local_78;
  short *psStack_70;
  undefined4 local_68;
  longlong local_60;
  longlong local_58;
  longlong local_50;
  longlong local_48;
  ulonglong local_40;
  ulonglong uVar20;
  
  local_40 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_1a8;
  lVar4 = *param_1;
  uVar23 = 0;
  lVar5 = param_1[3];
  iVar10 = 0;
  local_178 = 0;
  uVar20 = (ulonglong)param_2;
  local_174 = '\0';
  if (*(ushort *)(lVar4 + 0x18e) < param_3) {
    *(short *)(lVar4 + 0x18e) = (short)param_3;
  }
  *(uint *)((longlong)param_1 + 0x24) = param_2;
  if ((*(byte *)(param_1 + 4) & 1) == 0) {
    local_15c = *(int *)(*(longlong *)(param_1[1] + 0x40) + 4);
    local_160 = *(uint *)(*(longlong *)(param_1[1] + 0x40) + 8);
  }
  else {
    local_15c = 0x10000;
    local_160 = 0x10000;
  }
  puVar6 = *(undefined8 **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
  local_16c = param_4;
  local_148 = param_3;
  if (puVar6 == (undefined8 *)0x0) {
    iVar10 = FUN_1e5dcf87b50(lVar4,param_2,&local_170);
    *(uint *)(param_1 + 6) = local_170;
  }
  else {
    uVar13 = (**(code **)*puVar6)(puVar6[1],param_2,&local_118);
    local_178 = (uint)uVar13;
    if (local_178 != 0) {
      return uVar13;
    }
    local_174 = '\x01';
    local_d8 = 0;
    uStack_d0 = 0;
    local_98 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    *(undefined4 *)(param_1 + 6) = local_110;
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    FUN_1e5dcf7a300(&local_d8,local_118);
    param_1[5] = (longlong)&local_d8;
  }
  if ((int)param_1[6] != 0) {
    if ((*(int *)(lVar4 + 0x404) == 0) && (*(longlong *)(*(longlong *)(lVar4 + 0xd0) + 0x50) == 0))
    {
      local_178 = 8;
      goto LAB_1e5dcf93fb7;
    }
    local_178 = (**(code **)(lVar4 + 0x2a8))(param_1,param_2,*(int *)(lVar4 + 0x404) + iVar10);
    if (local_178 != 0) goto LAB_1e5dcf93fb7;
    local_178 = (**(code **)(lVar4 + 0x2b8))(param_1);
    (**(code **)(lVar4 + 0x2b0))(param_1);
    if (local_178 != 0) goto LAB_1e5dcf93fb7;
  }
  if (((int)param_1[6] == 0) || (*(short *)((longlong)param_1 + 0x34) == 0)) {
    param_1[7] = 0;
    param_1[8] = 0;
  }
  local_140 = param_1[5];
  lVar14 = *param_1;
  local_150 = local_150 & 0xffffffffffff0000;
  local_164 = local_164 & 0xffff0000;
  local_170 = local_170 & 0xffff0000;
  local_168 = local_168 & 0xffff0000;
  local_158 = FUN_1e5dcc2bc40(local_140);
  local_188 = &local_170;
  (**(code **)(*(longlong *)(lVar14 + 0x2d0) + 0x150))(lVar14,0,param_2,&local_150);
  if (*(char *)(lVar14 + 400) == '\0') {
    sVar19 = (short)*(undefined4 *)((longlong)param_1 + 0x44);
    if (*(short *)(lVar14 + 0x208) == -1) {
      local_164 = CONCAT22(local_164._2_2_,*(short *)(lVar14 + 0x13c) - sVar19);
      sVar19 = *(short *)(lVar14 + 0x13e);
      sVar1 = *(short *)(lVar14 + 0x13c);
      if ((int)sVar1 - (int)sVar19 < 0) {
        local_168 = CONCAT22(local_168._2_2_,sVar19 - sVar1);
        goto LAB_1e5dcf9380e;
      }
      sVar19 = sVar1 - sVar19;
    }
    else {
      local_164 = CONCAT22(local_164._2_2_,*(short *)(lVar14 + 0x24e) - sVar19);
      sVar1 = *(short *)(lVar14 + 0x24e);
      sVar2 = *(short *)(lVar14 + 0x250);
      sVar19 = sVar2 - sVar1;
      if (-1 < (int)sVar1 - (int)sVar2) {
        sVar19 = sVar1 - sVar2;
      }
    }
    local_168 = CONCAT22(local_168._2_2_,sVar19);
  }
  else {
    local_188 = &local_168;
    (**(code **)(*(longlong *)(lVar14 + 0x2d0) + 0x150))(lVar14,1,param_2,&local_164);
  }
LAB_1e5dcf9380e:
  local_178 = FUN_1e5dcf7aad0(local_140,local_158);
  if (local_178 != 0) goto LAB_1e5dcf93fb7;
  *(int *)(param_1 + 9) = (int)(short)local_150;
  *(int *)(param_1 + 0x21) = (int)(short)local_164;
  *(uint *)((longlong)param_1 + 0x10c) = local_168 & 0xffff;
  *(uint *)((longlong)param_1 + 0x4c) = local_170 & 0xffff;
  if ((*(longlong *)(*(longlong *)(lVar14 + 0xd0) + 0x50) == 0) &&
     (*(char *)((longlong)param_1 + 0x54) == '\0')) {
    *(undefined1 *)((longlong)param_1 + 0x54) = 1;
    *(uint *)(param_1 + 10) = local_170 & 0xffff;
  }
  local_178 = 0;
  if (local_16c != '\0') goto LAB_1e5dcf93fb7;
  if (((int)param_1[6] == 0) || (*(short *)((longlong)param_1 + 0x34) == 0)) {
    FUN_1e5dcf95080(param_1,param_2);
    FUN_1e5dcf95930(param_1);
    if (((*(uint *)(lVar4 + 4) & 0x7fff0000) != 0) || ((*(uint *)(lVar4 + 8) & 0x8000) != 0)) {
      local_60 = param_1[0xb];
      local_58 = param_1[0xc];
      local_50 = param_1[0x22];
      local_48 = param_1[0x23];
      local_100 = &local_60;
      local_88 = 0;
      puStack_80 = (undefined4 *)0x0;
      local_108[0] = 0;
      local_78 = (undefined1 *)0x0;
      psStack_70 = (short *)0x0;
      local_f8 = 0;
      uStack_f0 = 0;
      local_178 = FUN_1e5dcf91020(param_1,local_108,&local_88);
      if (local_178 != 0) goto LAB_1e5dcf93fb7;
    }
    iVar10 = local_15c;
    if ((*(byte *)(param_1 + 4) & 1) == 0) {
      uVar12 = FUN_1e5dcf77760((int)param_1[0xb],local_15c);
      *(undefined4 *)(param_1 + 0xb) = uVar12;
      uVar12 = FUN_1e5dcf77760((int)param_1[0xc],iVar10);
      *(undefined4 *)(param_1 + 0xc) = uVar12;
      uVar12 = FUN_1e5dcf77760((int)param_1[0x22],iVar10);
      *(undefined4 *)(param_1 + 0x22) = uVar12;
      uVar12 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x114),local_160);
      *(undefined4 *)((longlong)param_1 + 0x114) = uVar12;
      uVar12 = FUN_1e5dcf77760((int)param_1[0x23],iVar10);
      *(undefined4 *)(param_1 + 0x23) = uVar12;
      uVar12 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x11c),local_160);
      *(undefined4 *)((longlong)param_1 + 0x11c) = uVar12;
    }
    local_178 = 0;
    goto LAB_1e5dcf93fb7;
  }
  FUN_1e5dcf95080(param_1,param_2);
  FUN_1e5dcf95930(param_1);
  local_178 = (**(code **)(lVar4 + 0x2a8))
                        (param_1,param_2,*(int *)(lVar4 + 0x404) + 10 + iVar10,(int)param_1[6] + -10
                        );
  if (local_178 != 0) goto LAB_1e5dcf93fb7;
  if (*(short *)((longlong)param_1 + 0x34) < 1) {
    if (*(short *)((longlong)param_1 + 0x34) < 0) {
      local_150 = *(ulonglong *)(lVar4 + 0x98);
      *(undefined2 *)((longlong)param_1 + 0x34) = 0xffff;
      uVar13 = uVar23;
      if ((ulonglong *)(param_1 + 0x26) != (ulonglong *)0x0) {
        uVar11 = local_148;
        for (uVar7 = param_1[0x26]; uVar7 != 0; uVar7 = *(ulonglong *)(uVar7 + 8)) {
          uVar9 = uVar7;
          if (uVar11 == 0) goto joined_r0x01e5dcf93995;
          uVar11 = uVar11 - 1;
        }
      }
      goto LAB_1e5dcf93962;
    }
  }
  else {
    local_178 = (**(code **)(lVar4 + 0x2c0))(param_1);
    if (local_178 == 0) {
      (**(code **)(lVar4 + 0x2b0))(param_1);
      local_178 = FUN_1e5dcf8e2b0(param_1);
      if (local_178 == 0) {
        FUN_1e5dcf75d30(lVar5);
      }
      goto LAB_1e5dcf93fb7;
    }
  }
LAB_1e5dcf9397e:
  (**(code **)(lVar4 + 0x2b0))(param_1);
LAB_1e5dcf93fb7:
  if (local_174 != '\0') {
    plVar8 = *(longlong **)(*(longlong *)(lVar4 + 0xd0) + 0x50);
    (**(code **)(*plVar8 + 8))(plVar8[1],&local_118);
  }
  return (ulonglong)local_178;
joined_r0x01e5dcf93995:
  for (; uVar13 = uVar7, uVar9 != 0; uVar9 = *(ulonglong *)(uVar9 + 8)) {
    *(undefined8 *)(uVar9 + 0x10) = 0xffffffffffffffff;
  }
LAB_1e5dcf93962:
  lVar14 = FUN_1e5dcf76700(param_1 + 0x26,uVar20);
  uVar7 = local_150;
  if (lVar14 == 0) {
    if (uVar13 == 0) {
      lVar14 = FUN_1e5dcf7cd20(local_150,0x18,&local_178);
      if (local_178 != 0) goto LAB_1e5dcf9397e;
      *(ulonglong *)(lVar14 + 0x10) = uVar20;
      FUN_1e5dcf76640(param_1 + 0x26,lVar14);
    }
    else {
      *(ulonglong *)(uVar13 + 0x10) = uVar20;
    }
    uVar3 = *(ushort *)(lVar5 + 0x1a);
    local_168 = (uint)*(ushort *)(lVar5 + 0x18);
    local_170 = (uint)uVar3;
    local_178 = (**(code **)(lVar4 + 0x2c8))(param_1);
    if (local_178 == 0) {
      local_164 = *(uint *)(param_1 + 0x1f);
      (**(code **)(lVar4 + 0x2b0))(param_1);
      if (((*(uint *)(lVar4 + 4) & 0x7fff0000) != 0) ||
         (uVar11 = (uint)uVar3, (*(uint *)(lVar4 + 8) & 0x8000) != 0)) {
        uVar3 = *(ushort *)(lVar5 + 0x98);
        local_180 = &local_178;
        local_88 = local_88 & 0xffffffff00000000;
        local_68 = 0;
        local_158 = uVar3 + 4;
        local_140 = 0;
        local_188 = (uint *)0x0;
        local_78 = (undefined1 *)0x0;
        psStack_70 = (short *)0x0;
        puVar15 = (undefined4 *)FUN_1e5dcf7cd80(uVar7,8,0,local_158);
        puStack_80 = puVar15;
        if (local_178 == 0) {
          local_180 = &local_178;
          local_188 = (uint *)0x0;
          local_78 = (undefined1 *)FUN_1e5dcf7cd80(uVar7,1,0,uVar3);
          if (local_178 == 0) {
            local_180 = &local_178;
            local_188 = (uint *)0x0;
            psVar16 = (short *)FUN_1e5dcf7cd80(uVar7,2,0,uVar3);
            psStack_70 = psVar16;
            if (local_178 == 0) {
              local_180 = &local_178;
              local_188 = (uint *)0x0;
              local_140 = FUN_1e5dcf7cd80(local_150,8,0,local_158);
              if (local_178 == 0) {
                uVar20 = 0;
                local_88 = CONCAT62(CONCAT42(local_88._4_4_,uVar3),uVar3);
                if (uVar3 != 0) {
                  puVar17 = (undefined4 *)(*(longlong *)(lVar5 + 0xa0) + 0xc);
                  puVar25 = puVar15;
                  puVar26 = local_78;
                  do {
                    *puVar25 = puVar17[-1];
                    puVar25[1] = *puVar17;
                    puVar17 = puVar17 + 8;
                    *puVar26 = 1;
                    *psVar16 = (short)uVar20;
                    uVar18 = (short)uVar20 + 1;
                    uVar20 = (ulonglong)uVar18;
                    psVar16 = psVar16 + 1;
                    puVar25 = puVar25 + 2;
                    puVar26 = puVar26 + 1;
                  } while (uVar18 < uVar3);
                }
                sVar19 = (short)uVar20;
                *(longlong *)(puVar15 + uVar20 * 2) = param_1[0xb];
                *(longlong *)(puVar15 + (ulonglong)(ushort)(sVar19 + 1) * 2) = param_1[0xc];
                *(longlong *)(puVar15 + (ulonglong)(ushort)(sVar19 + 2) * 2) = param_1[0x22];
                *(longlong *)(puVar15 + (ulonglong)(ushort)(sVar19 + 3) * 2) = param_1[0x23];
                local_178 = FUN_1e5dcf91020(param_1,&local_88,local_140);
                if (local_178 == 0) {
                  uVar20 = 0;
                  if (uVar3 != 0) {
                    piVar21 = (int *)(*(longlong *)(lVar5 + 0xa0) + 8);
                    do {
                      if ((*(byte *)(piVar21 + -1) & 2) != 0) {
                        *piVar21 = (int)*(short *)(puVar15 + uVar20 * 2);
                        piVar21[1] = (int)*(short *)(puVar15 + uVar20 * 2 + 1);
                      }
                      uVar18 = (short)uVar20 + 1;
                      uVar20 = (ulonglong)uVar18;
                      piVar21 = piVar21 + 8;
                    } while (uVar18 < uVar3);
                  }
                }
              }
            }
          }
        }
        uVar20 = local_150;
        FUN_1e5dcf7cd10(local_150,puVar15);
        FUN_1e5dcf7cd10(uVar20,local_78);
        FUN_1e5dcf7cd10(uVar20,psStack_70);
        FUN_1e5dcf7cd10(uVar20,local_140);
        uVar11 = local_170;
        if (local_178 != 0) goto LAB_1e5dcf93fb7;
      }
      iVar10 = local_15c;
      if ((*(byte *)(param_1 + 4) & 1) == 0) {
        uVar12 = FUN_1e5dcf77760((int)param_1[0xb],local_15c);
        *(undefined4 *)(param_1 + 0xb) = uVar12;
        uVar12 = FUN_1e5dcf77760((int)param_1[0xc],iVar10);
        *(undefined4 *)(param_1 + 0xc) = uVar12;
        uVar12 = FUN_1e5dcf77760((int)param_1[0x22],iVar10);
        *(undefined4 *)(param_1 + 0x22) = uVar12;
        uVar12 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x114),local_160);
        *(undefined4 *)((longlong)param_1 + 0x114) = uVar12;
        uVar12 = FUN_1e5dcf77760((int)param_1[0x23],iVar10);
        *(undefined4 *)(param_1 + 0x23) = uVar12;
        uVar12 = FUN_1e5dcf77760(*(undefined4 *)((longlong)param_1 + 0x11c),local_160);
        *(undefined4 *)((longlong)param_1 + 0x11c) = uVar12;
      }
      if ((*(uint *)(param_1 + 4) & 0x400) == 0) {
        local_160 = *(uint *)(lVar5 + 0x98);
        uVar24 = *(uint *)(lVar5 + 0x50);
        local_120 = param_1[5];
        local_150 = CONCAT44(local_150._4_4_,(int)param_1[6]);
        FUN_1e5dcf75d30(lVar5);
        if (local_160 != 0) {
          local_128 = (ulonglong)uVar24;
          local_15c = local_148 + 1;
          uVar20 = uVar23;
          do {
            lVar14 = param_1[0xb];
            uVar3 = *(ushort *)(lVar5 + 0x1a);
            local_140 = param_1[0xc];
            local_138 = param_1[0x22];
            local_130 = param_1[0x23];
            local_158 = (int)param_1[10];
            local_148 = *(uint *)((longlong)param_1 + 0x10c);
            lVar22 = (uVar20 + local_128) * 0x20;
            local_178 = FUN_1e5dcf93560(param_1,*(undefined4 *)
                                                 (lVar22 + *(longlong *)(lVar5 + 0x58)),local_15c,0)
            ;
            if (local_178 != 0) goto LAB_1e5dcf93fb7;
            uVar23 = lVar22 + *(longlong *)(lVar5 + 0x58);
            if ((*(ushort *)(uVar23 + 4) & 0x200) == 0) {
              param_1[0xc] = local_140;
              param_1[0x22] = local_138;
              param_1[0x23] = local_130;
              *(int *)(param_1 + 10) = local_158;
              *(uint *)((longlong)param_1 + 0x10c) = local_148;
              param_1[0xb] = lVar14;
            }
            uVar11 = (uint)*(ushort *)(lVar5 + 0x1a);
            if ((uVar11 != uVar3) &&
               (local_178 = FUN_1e5dcf8dea0(param_1,uVar23,local_170), local_178 != 0))
            goto LAB_1e5dcf93fb7;
            uVar24 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar24;
          } while (uVar24 < local_160);
        }
        param_1[5] = local_120;
        *(undefined4 *)(param_1 + 6) = (undefined4)local_150;
        *(uint *)(param_1 + 0x1f) = local_164;
        if ((((((*(byte *)(param_1 + 4) & 2) != 0) || (uVar23 == 0)) ||
             ((*(ushort *)(uVar23 + 4) & 0x100) == 0)) ||
            ((uVar11 <= local_170 ||
             (local_178 = FUN_1e5dcf8e040(param_1,local_170,local_168), local_178 == 0)))) &&
           ((*(int *)(lVar5 + 0x50) != 0 &&
            ((*(ushort *)(*(longlong *)(lVar5 + 0x58) + 4) & 0x400) != 0)))) {
          *(uint *)(lVar5 + 0x38) = *(uint *)(lVar5 + 0x38) | 0x40;
        }
      }
      else {
        FUN_1e5dcf75d30(lVar5);
        *(undefined4 *)(param_1[2] + 0x60) = 0x636f6d70;
      }
      goto LAB_1e5dcf93fb7;
    }
  }
  else {
    local_178 = 0x15;
  }
  goto LAB_1e5dcf9397e;
}

