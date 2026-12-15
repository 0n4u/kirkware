/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f91f0
 * RVA: 0x4F91F0
 * Ghidra symbol: FUN_1e5dd0f91f0
 * Signature: undefined FUN_1e5dd0f91f0(void)
 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */

int FUN_1e5dd0f91f0(undefined8 *param_1,undefined8 param_2,ulonglong param_3)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  ulonglong uVar12;
  uint *puVar13;
  ulonglong uVar14;
  byte *pbVar15;
  longlong lVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  longlong lVar22;
  undefined1 *puVar23;
  undefined1 auStack_398 [32];
  undefined8 *local_378;
  ulonglong local_370;
  undefined1 local_368 [288];
  ulonglong local_248;
  undefined8 uStack_240;
  ulonglong local_238 [6];
  undefined1 local_208 [32];
  undefined1 local_1e8 [3];
  char local_1e5;
  uint local_1d8;
  undefined1 local_1d1;
  undefined1 local_1d0 [392];
  ulonglong local_48;
  
  local_48 = DAT_1e5dd2f8b80 ^ (ulonglong)auStack_398;
  if (param_3 < 0x181) {
    local_378 = param_1;
    FUN_1e5dd16b110(local_1e8,0,0x1a0);
    local_1d1 = 0x30;
    uVar10 = (uint)param_3;
    local_1d8 = uVar10 >> 0x18 | (uVar10 & 0xff0000) >> 8 | (uVar10 & 0xff00) << 8 | uVar10 << 0x18;
    FUN_1e5dd16b4d0(local_1d0,param_2,param_3);
    local_1d0[param_3] = 0x80;
    puVar23 = local_208;
    param_3 = param_3 + 0x19;
    uVar20 = 0;
    uVar21 = uVar20;
    do {
      *puVar23 = (char)uVar21;
      puVar23 = puVar23 + 1;
      uVar10 = (int)uVar21 + 1;
      uVar21 = (ulonglong)uVar10;
    } while ((int)uVar10 < 0x20);
    local_370 = param_3;
    FUN_1e5dd1033d0(local_368);
    iVar11 = FUN_1e5dd1036b0(local_368,local_208,0x100);
    uVar21 = uVar20;
    if (iVar11 == 0) {
      do {
        puVar23 = local_1e8;
        local_248 = 0;
        uStack_240 = 0;
        if (param_3 != 0) {
          lVar16 = 0x60;
          lVar22 = -0x60;
          uVar18 = param_3;
          do {
            uVar12 = uVar20;
            do {
              uVar14 = uVar12;
              *(ulonglong *)((longlong)&local_248 + uVar14) =
                   *(ulonglong *)((longlong)&local_248 + uVar14) ^
                   *(ulonglong *)((longlong)&local_248 + uVar14 + lVar16 + -0x248 + 0x248);
              uVar12 = uVar14 + 8;
            } while (uVar14 + 0x10 < 0x11);
            uVar19 = 0x10 - uVar12;
            if (uVar12 < 0x10) {
              if ((7 < uVar19) &&
                 (((ulonglong)((longlong)&uStack_240 + lVar16 + 7) < (longlong)&uStack_240 + uVar14
                  || ((undefined1 *)((longlong)&uStack_240 + 7U) < puVar23 + uVar12)))) {
                if (uVar19 < 0x40) {
LAB_1e5dd0f9430:
                  do {
                    uVar4 = *(undefined8 *)((longlong)&local_248 + uVar12 + lVar16 + -0x248 + 0x248)
                    ;
                    *(ulonglong *)((longlong)&local_248 + uVar12) =
                         CONCAT44((uint)((ulonglong)uVar4 >> 0x20) ^
                                  (uint)((ulonglong)*(undefined8 *)((longlong)&local_248 + uVar12)
                                        >> 0x20),
                                  (uint)uVar4 ^ (uint)*(undefined8 *)((longlong)&local_248 + uVar12)
                                 );
                    uVar12 = uVar12 + 8;
                  } while (uVar12 < 0x10);
                }
                else {
                  uVar14 = (ulonglong)((uint)uVar19 & 0x3f);
                  puVar13 = (uint *)(puVar23 + uVar12 + 0x20);
                  do {
                    puVar2 = (uint *)(lVar22 + -0x20 + (longlong)puVar13);
                    uVar10 = puVar2[1];
                    uVar5 = puVar2[2];
                    uVar6 = puVar2[3];
                    uVar12 = uVar12 + 0x40;
                    uVar7 = puVar13[-7];
                    uVar8 = puVar13[-6];
                    uVar9 = puVar13[-5];
                    puVar1 = puVar13 + 0x10;
                    puVar3 = (uint *)(lVar22 + -0x60 + (longlong)puVar1);
                    *puVar3 = puVar13[-8] ^ *puVar2;
                    puVar3[1] = uVar7 ^ uVar10;
                    puVar3[2] = uVar8 ^ uVar5;
                    puVar3[3] = uVar9 ^ uVar6;
                    puVar2 = (uint *)(lVar22 + -0x50 + (longlong)puVar1);
                    uVar10 = puVar2[1];
                    uVar5 = puVar2[2];
                    uVar6 = puVar2[3];
                    uVar7 = puVar13[-3];
                    uVar8 = puVar13[-2];
                    uVar9 = puVar13[-1];
                    puVar3 = (uint *)(lVar22 + -0x50 + (longlong)puVar1);
                    *puVar3 = puVar13[-4] ^ *puVar2;
                    puVar3[1] = uVar7 ^ uVar10;
                    puVar3[2] = uVar8 ^ uVar5;
                    puVar3[3] = uVar9 ^ uVar6;
                    puVar2 = (uint *)((longlong)puVar13 + lVar22);
                    uVar10 = puVar2[1];
                    uVar5 = puVar2[2];
                    uVar6 = puVar2[3];
                    uVar7 = puVar13[1];
                    uVar8 = puVar13[2];
                    uVar9 = puVar13[3];
                    puVar3 = (uint *)((longlong)puVar13 + lVar22);
                    *puVar3 = *puVar13 ^ *puVar2;
                    puVar3[1] = uVar7 ^ uVar10;
                    puVar3[2] = uVar8 ^ uVar5;
                    puVar3[3] = uVar9 ^ uVar6;
                    puVar2 = (uint *)((longlong)puVar13 + lVar22 + 0x10);
                    uVar10 = puVar2[1];
                    uVar5 = puVar2[2];
                    uVar6 = puVar2[3];
                    uVar7 = puVar13[5];
                    uVar8 = puVar13[6];
                    uVar9 = puVar13[7];
                    puVar3 = (uint *)((longlong)puVar13 + lVar22 + 0x10);
                    *puVar3 = puVar13[4] ^ *puVar2;
                    puVar3[1] = uVar7 ^ uVar10;
                    puVar3[2] = uVar8 ^ uVar5;
                    puVar3[3] = uVar9 ^ uVar6;
                    puVar13 = puVar1;
                  } while (uVar12 < 0x10 - uVar14);
                  if (7 < uVar14) goto LAB_1e5dd0f9430;
                }
                if (0xf < uVar12) goto LAB_1e5dd0f9476;
              }
              do {
                pbVar15 = (byte *)((longlong)&local_248 + uVar12);
                uVar12 = uVar12 + 1;
                *pbVar15 = *pbVar15 ^ pbVar15[lVar16];
              } while (uVar12 < 0x10);
            }
LAB_1e5dd0f9476:
            puVar23 = puVar23 + 0x10;
            lVar22 = lVar22 + -0x10;
            lVar16 = lVar16 + 0x10;
            uVar12 = uVar18;
            if (0xf < uVar18) {
              uVar12 = 0x10;
            }
            uVar18 = uVar18 - uVar12;
            iVar11 = FUN_1e5dd102da0(local_368,1,&local_248,&local_248);
            param_1 = local_378;
            if (iVar11 != 0) goto LAB_1e5dd0f955d;
            param_3 = local_370;
          } while (uVar18 != 0);
        }
        local_1e5 = local_1e5 + '\x01';
        *(ulonglong *)((longlong)local_238 + uVar21) = local_248;
        *(undefined8 *)((longlong)local_238 + uVar21 + 8) = uStack_240;
        uVar21 = uVar21 + 0x10;
      } while ((longlong)uVar21 < 0x30);
      iVar11 = FUN_1e5dd1036b0(local_368,local_238,0x100);
      param_1 = local_378;
      puVar17 = local_378;
      if (iVar11 == 0) {
        do {
          iVar11 = FUN_1e5dd102da0(local_368,1,local_238 + 4,local_238 + 4);
          if (iVar11 != 0) break;
          uVar10 = (int)uVar20 + 0x10;
          uVar20 = (ulonglong)uVar10;
          *puVar17 = local_238[4];
          puVar17[1] = local_238[5];
          puVar17 = puVar17 + 2;
        } while ((int)uVar10 < 0x30);
      }
    }
LAB_1e5dd0f955d:
    FUN_1e5dd1033c0(local_368);
    FUN_1e5dd1016b0(local_1e8,0x1a0);
    FUN_1e5dd1016b0(local_238,0x30);
    FUN_1e5dd1016b0(local_208,0x20);
    FUN_1e5dd1016b0(&local_248,0x10);
    if (iVar11 != 0) {
      FUN_1e5dd1016b0(param_1,0x30);
    }
  }
  else {
    iVar11 = -0x38;
  }
  return iVar11;
}

