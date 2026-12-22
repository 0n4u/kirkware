/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008330
 * RVA: 0x408330
 * Ghidra symbol: FUN_1e5dd008330
 * Signature: undefined FUN_1e5dd008330(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

uint FUN_1e5dd008330(longlong param_1,longlong *param_2)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  ushort uVar5;
  u_short uVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong uVar10;
  int iVar11;
  undefined1 *puVar12;
  ushort *puVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  longlong lVar16;
  longlong lVar17;
  char *pcVar18;
  char *pcVar19;
  longlong lVar20;
  ulonglong uVar21;
  ulonglong uVar22;
  uint *puVar23;
  ulonglong uVar24;
  undefined1 auStack_3a8 [32];
  undefined8 local_388;
  uint local_380;
  int local_378;
  undefined8 local_370;
  longlong local_368;
  longlong local_360;
  longlong local_358;
  longlong local_350;
  longlong *local_348;
  undefined1 local_338 [132];
  undefined4 local_2b4;
  int local_d8;
  undefined4 local_d4;
  int local_d0;
  char local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_3a8;
  lVar17 = *(longlong *)(param_1 + 0x1d0);
  *param_2 = 0;
  if (lVar17 == 0) {
    return 0x1b;
  }
  local_368 = lVar17;
  local_358 = param_1;
  local_348 = param_2;
  if ((*(longlong *)(lVar17 + 8) < 0) && (*(longlong *)(lVar17 + 0x240) < 0)) {
    FUN_1e5dcfe90a0(param_1,"Could not DoH-resolve: %s",*(undefined8 *)(param_1 + 0xd38));
    return 6 - (uint)(*(char *)(*(longlong *)(param_1 + 0x18) + 0x3bc) != '\0');
  }
  if (*(int *)(lVar17 + 0x478) != 0) {
    return 0;
  }
  local_370 = (byte *)0x0;
  FUN_1e5dd008240();
  FUN_1e5dd16b110(local_338,0,0x270);
  local_d4 = 0x7fffffff;
  puVar12 = local_338;
  lVar16 = 4;
  do {
    FUN_1e5dcfe85a0(puVar12,0x100);
    puVar12 = puVar12 + 0x20;
    lVar16 = lVar16 + -1;
  } while (lVar16 != 0);
  puVar23 = (uint *)&local_370;
  lVar20 = 2;
  lVar16 = lVar17 + 0x220;
  do {
    iVar11 = *(int *)(lVar16 + -0x210);
    if (iVar11 != 0) {
      uVar8 = FUN_1e5dcc0eaa0(lVar16);
      uVar9 = FUN_1e5dcc0eab0(lVar16);
      uVar7 = FUN_1e5dd008cf0(uVar9,uVar8,iVar11,local_338);
      *puVar23 = uVar7;
      FUN_1e5dcfe8570(lVar16);
      if (uVar7 != 0) {
        if (*(int *)(lVar16 + -0x210) == 1) {
          pcVar19 = "A";
        }
        else if (*(int *)(lVar16 + -0x210) == 0x1c) {
          pcVar19 = "AAAA";
        }
        else {
          pcVar19 = "unknown";
        }
        if (uVar7 < 0xe) {
          pcVar18 = (&PTR_DAT_1e5dd1b1f50)[(int)uVar7];
        }
        else {
          pcVar18 = "bad error code";
        }
        local_388 = *(undefined8 *)(lVar17 + 0x480);
        FUN_1e5dcfe9190(param_1,"DoH: %s type %s for %s",pcVar18,pcVar19);
      }
    }
    lVar16 = lVar16 + 0x238;
    puVar23 = puVar23 + 1;
    lVar20 = lVar20 + -1;
  } while (lVar20 != 0);
  uVar7 = 6;
  if (((uint)local_370 == 0) || (local_370._4_4_ == 0)) {
    lVar17 = -1;
    if ((*(char *)(param_1 + 0xa59) != '\0') &&
       (((*(longlong *)(param_1 + 0x12a8) == 0 ||
         (0 < *(int *)(*(longlong *)(param_1 + 0x12a8) + 8))) && (0 < DAT_1e5dd2f7390)))) {
      FUN_1e5dcfe9190(param_1,"[DoH] hostname: %s",*(undefined8 *)(local_368 + 0x480));
      FUN_1e5dcfe9190(param_1,"[DoH] TTL: %u seconds",local_d4);
      local_378 = 0;
      if (0 < local_d8) {
        pbVar14 = (byte *)((longlong)&local_2b4 + 2);
        do {
          iVar11 = local_378;
          local_370 = pbVar14;
          if (*(int *)(pbVar14 + -6) == 1) {
            local_380 = (uint)pbVar14[1];
            local_388 = CONCAT44(local_388._4_4_,(uint)*pbVar14);
            FUN_1e5dcfe9190(param_1,"[DoH] A: %u.%u.%u.%u",pbVar14[-2],pbVar14[-1]);
            local_370 = pbVar14;
            local_378 = iVar11;
          }
          else {
            local_378 = iVar11;
            if (*(int *)(pbVar14 + -6) == 0x1c) {
              builtin_strncpy(local_c8,"[DoH] AAAA: ",0xd);
              local_c8[0x7d] = '\0';
              local_c8[0x7e] = '\0';
              local_c8[0x7f] = 0;
              local_c8[0xd] = '\0';
              local_c8[0xe] = '\0';
              local_c8[0xf] = '\0';
              local_c8[0x10] = '\0';
              local_c8[0x11] = '\0';
              local_c8[0x12] = '\0';
              local_c8[0x13] = '\0';
              local_c8[0x14] = '\0';
              local_c8[0x15] = '\0';
              local_c8[0x16] = '\0';
              local_c8[0x17] = '\0';
              local_c8[0x18] = '\0';
              local_c8[0x19] = '\0';
              local_c8[0x1a] = '\0';
              local_c8[0x1b] = '\0';
              local_c8[0x1c] = '\0';
              local_c8[0x1d] = '\0';
              local_c8[0x1e] = '\0';
              local_c8[0x1f] = '\0';
              local_c8[0x20] = '\0';
              local_c8[0x21] = '\0';
              local_c8[0x22] = '\0';
              local_c8[0x23] = '\0';
              local_c8[0x24] = '\0';
              local_c8[0x25] = '\0';
              local_c8[0x26] = '\0';
              local_c8[0x27] = '\0';
              local_c8[0x28] = '\0';
              local_c8[0x29] = '\0';
              local_c8[0x2a] = '\0';
              local_c8[0x2b] = '\0';
              local_c8[0x2c] = '\0';
              local_c8[0x2d] = '\0';
              local_c8[0x2e] = '\0';
              local_c8[0x2f] = '\0';
              local_c8[0x30] = '\0';
              local_c8[0x31] = '\0';
              local_c8[0x32] = '\0';
              local_c8[0x33] = '\0';
              local_c8[0x34] = '\0';
              local_c8[0x35] = '\0';
              local_c8[0x36] = '\0';
              local_c8[0x37] = '\0';
              local_c8[0x38] = '\0';
              local_c8[0x39] = '\0';
              local_c8[0x3a] = '\0';
              local_c8[0x3b] = '\0';
              local_c8[0x3c] = '\0';
              local_c8[0x3d] = '\0';
              local_c8[0x3e] = '\0';
              local_c8[0x3f] = '\0';
              local_c8[0x40] = '\0';
              local_c8[0x41] = '\0';
              local_c8[0x42] = '\0';
              local_c8[0x43] = '\0';
              local_c8[0x44] = '\0';
              local_c8[0x45] = '\0';
              local_c8[0x46] = '\0';
              local_c8[0x47] = '\0';
              local_c8[0x48] = '\0';
              local_c8[0x49] = '\0';
              local_c8[0x4a] = '\0';
              local_c8[0x4b] = '\0';
              local_c8[0x4c] = '\0';
              local_c8[0x4d] = '\0';
              local_c8[0x4e] = '\0';
              local_c8[0x4f] = '\0';
              local_c8[0x50] = '\0';
              local_c8[0x51] = '\0';
              local_c8[0x52] = '\0';
              local_c8[0x53] = '\0';
              local_c8[0x54] = '\0';
              local_c8[0x55] = '\0';
              local_c8[0x56] = '\0';
              local_c8[0x57] = '\0';
              local_c8[0x58] = '\0';
              local_c8[0x59] = '\0';
              local_c8[0x5a] = '\0';
              local_c8[0x5b] = '\0';
              local_c8[0x5c] = '\0';
              local_c8[0x5d] = '\0';
              local_c8[0x5e] = '\0';
              local_c8[0x5f] = '\0';
              local_c8[0x60] = '\0';
              local_c8[0x61] = '\0';
              local_c8[0x62] = '\0';
              local_c8[99] = '\0';
              local_c8[100] = '\0';
              local_c8[0x65] = '\0';
              local_c8[0x66] = '\0';
              local_c8[0x67] = '\0';
              local_c8[0x68] = '\0';
              local_c8[0x69] = '\0';
              local_c8[0x6a] = '\0';
              local_c8[0x6b] = '\0';
              local_c8[0x6c] = '\0';
              local_c8[0x6d] = '\0';
              local_c8[0x6e] = '\0';
              local_c8[0x6f] = '\0';
              local_c8[0x70] = '\0';
              local_c8[0x71] = '\0';
              local_c8[0x72] = '\0';
              local_c8[0x73] = '\0';
              local_c8[0x74] = '\0';
              local_c8[0x75] = '\0';
              local_c8[0x76] = '\0';
              local_c8[0x77] = '\0';
              local_c8[0x78] = '\0';
              local_c8[0x79] = '\0';
              local_c8[0x7a] = '\0';
              local_c8[0x7b] = '\0';
              local_c8[0x7c] = '\0';
              do {
                lVar16 = lVar17;
                lVar17 = lVar16 + 1;
              } while (local_c8[lVar16 + 1] != '\0');
              pcVar19 = local_c8 + lVar16 + 1;
              lVar20 = 0x80 - (lVar16 + 1);
              iVar11 = 0;
              pbVar14 = pbVar14 + -2;
              lVar16 = 8;
              do {
                lVar17 = lVar16;
                puVar12 = &DAT_1e5dd243c45;
                local_380 = (uint)pbVar14[1];
                local_388 = CONCAT44(local_388._4_4_,(uint)*pbVar14);
                if (iVar11 != 0) {
                  puVar12 = &DAT_1e5dd263b60;
                }
                FUN_1e5dcfe9aa0(pcVar19,lVar20,"%s%02x%02x",puVar12);
                param_1 = local_358;
                lVar16 = -1;
                do {
                  lVar16 = lVar16 + 1;
                } while (pcVar19[lVar16] != '\0');
                lVar20 = lVar20 - lVar16;
                pcVar19 = pcVar19 + lVar16;
                iVar11 = iVar11 + 2;
                pbVar14 = pbVar14 + 2;
                lVar16 = lVar17 + -1;
              } while (lVar16 != 0);
              FUN_1e5dcfe9190(local_358,&DAT_1e5dd24786c,local_c8);
              lVar17 = lVar17 + -2;
            }
          }
          local_378 = local_378 + 1;
          pbVar14 = local_370 + 0x14;
          local_370 = pbVar14;
        } while (local_378 < local_d8);
      }
      iVar11 = 0;
      if (0 < local_d0) {
        do {
          uVar8 = FUN_1e5dcc0eab0(local_338 + (longlong)iVar11 * 0x20);
          FUN_1e5dcfe9190(param_1,"CNAME: %s",uVar8);
          iVar11 = iVar11 + 1;
        } while (iVar11 < local_d0);
      }
    }
    uVar21 = 0;
    local_370 = (byte *)((ulonglong)local_370 & 0xffffffff00000000);
    local_378 = *(undefined4 *)(local_368 + 0x47c);
    local_350 = *(longlong *)(local_368 + 0x480);
    do {
      local_360 = lVar17;
      lVar17 = local_360 + 1;
    } while (*(char *)(local_350 + lVar17) != '\0');
    local_360 = local_360 + 2;
    uVar7 = 6;
    if (local_d8 != 0) {
      if (0 < local_d8) {
        puVar15 = &local_2b4;
        uVar22 = uVar21;
        uVar24 = uVar21;
        do {
          lVar17 = 0x1c;
          uVar5 = 0x17;
          if (puVar15[-1] != 0x1c) {
            lVar17 = 0x10;
            uVar5 = 2;
          }
          uVar10 = (*(code *)PTR__calloc_base_1e5dd2f6db8)(1,local_360 + 0x30 + lVar17);
          if (uVar10 == 0) {
            local_370 = (byte *)CONCAT44(local_370._4_4_,0x1b);
            FUN_1e5dd0317d0(uVar21);
            uVar21 = 0;
            break;
          }
          *(ulonglong *)(uVar10 + 0x20) = uVar10 + 0x30;
          lVar16 = uVar10 + 0x30 + lVar17;
          *(longlong *)(uVar10 + 0x18) = lVar16;
          FUN_1e5dd16b4d0(lVar16,local_350,local_360);
          if (uVar21 == 0) {
            uVar21 = uVar10;
          }
          if (uVar22 != 0) {
            *(ulonglong *)(uVar22 + 0x28) = uVar10;
          }
          *(uint *)(uVar10 + 4) = (uint)uVar5;
          *(undefined4 *)(uVar10 + 8) = 1;
          *(int *)(uVar10 + 0x10) = (int)lVar17;
          if (uVar5 == 2) {
            puVar13 = *(ushort **)(uVar10 + 0x20);
            *(undefined4 *)(puVar13 + 2) = *puVar15;
LAB_1e5dd00887a:
            *puVar13 = uVar5;
            uVar6 = htons((u_short)local_378);
            puVar13[1] = uVar6;
          }
          else if (uVar5 == 0x17) {
            puVar13 = *(ushort **)(uVar10 + 0x20);
            uVar2 = puVar15[1];
            uVar3 = puVar15[2];
            uVar4 = puVar15[3];
            *(undefined4 *)(puVar13 + 4) = *puVar15;
            *(undefined4 *)(puVar13 + 6) = uVar2;
            *(undefined4 *)(puVar13 + 8) = uVar3;
            *(undefined4 *)(puVar13 + 10) = uVar4;
            goto LAB_1e5dd00887a;
          }
          uVar7 = (int)uVar24 + 1;
          uVar24 = (ulonglong)uVar7;
          puVar15 = puVar15 + 5;
          uVar22 = uVar10;
        } while ((int)uVar7 < local_d8);
      }
      param_1 = local_358;
      lVar17 = local_368;
      uVar7 = (uint)local_370;
      if ((uint)local_370 == 0) {
        if (*(longlong *)(local_358 + 0xf8) != 0) {
          FUN_1e5dcff7940(local_358,3,2);
        }
        local_380 = local_380 & 0xffffff00;
        local_388 = CONCAT44(local_388._4_4_,*(undefined4 *)(lVar17 + 0x47c));
        lVar17 = FUN_1e5dd0133d0(param_1,uVar21,*(undefined8 *)(lVar17 + 0x480),0);
        if (*(longlong *)(param_1 + 0xf8) != 0) {
          FUN_1e5dcff7980(param_1,3);
        }
        if (lVar17 == 0) {
          FUN_1e5dd0317d0(uVar21);
        }
        else {
          uVar7 = 0;
          *(longlong *)(param_1 + 0xd40) = lVar17;
          *local_348 = lVar17;
        }
        goto LAB_1e5dd0089ce;
      }
    }
    iVar11 = 0;
    if (0 < local_d0) {
      do {
        FUN_1e5dcfe8570(local_338 + (longlong)iVar11 * 0x20);
        iVar11 = iVar11 + 1;
      } while (iVar11 < local_d0);
    }
  }
  else {
LAB_1e5dd0089ce:
    iVar11 = 0;
    if (0 < local_d0) {
      do {
        FUN_1e5dcfe8570(local_338 + (longlong)iVar11 * 0x20);
        iVar11 = iVar11 + 1;
      } while (iVar11 < local_d0);
    }
    puVar1 = *(undefined8 **)(param_1 + 0x1d0);
    if (puVar1 != (undefined8 *)0x0) {
      FUN_1e5dd008240(param_1);
      FUN_1e5dcfe2000(*puVar1);
      **(undefined8 **)(param_1 + 0x1d0) = 0;
      (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(*(undefined8 *)(param_1 + 0x1d0));
      *(undefined8 *)(param_1 + 0x1d0) = 0;
    }
  }
  return uVar7;
}

