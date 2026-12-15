/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0f5770
 * RVA: 0x4F5770
 * Ghidra symbol: FUN_1e5dd0f5770
 * Signature: undefined FUN_1e5dd0f5770(void)
 */

undefined8
FUN_1e5dd0f5770(longlong param_1,ulonglong param_2,undefined8 param_3,ulonglong *param_4,
               longlong param_5)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  short *psVar5;
  undefined8 uVar6;
  byte bVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  undefined2 *puVar15;
  ulonglong uVar16;
  short *psVar17;
  
  uVar10 = 0;
  switch(*(undefined4 *)(param_5 + 0x358)) {
  case 0:
    uVar16 = *(ulonglong *)(param_5 + 0x10);
    if (uVar16 < 2) {
      do {
        pbVar3 = *(byte **)(param_5 + 0x18);
        if (pbVar3 == *(byte **)(param_5 + 0x28)) {
          return 2;
        }
        bVar7 = (byte)uVar16;
        uVar16 = uVar16 + 8;
        *(ulonglong *)(param_5 + 8) =
             *(ulonglong *)(param_5 + 8) | (ulonglong)*pbVar3 << (bVar7 & 0x3f);
        *(byte **)(param_5 + 0x18) = pbVar3 + 1;
        *(ulonglong *)(param_5 + 0x10) = uVar16;
      } while (uVar16 < 2);
    }
    uVar16 = *(ulonglong *)(param_5 + 8) & 3;
    *(ulonglong *)(param_5 + 0x360) = uVar16;
    *(longlong *)(param_5 + 0x10) = *(longlong *)(param_5 + 0x10) + -2;
    *(ulonglong *)(param_5 + 8) = *(ulonglong *)(param_5 + 8) >> 2;
    if (uVar16 == 1) goto switchD_1e5dd0f57c2_caseD_1;
    *(undefined8 *)(param_5 + 0x388) = 0x20;
    *(undefined8 *)(param_5 + 0x380) = 0;
    *(undefined8 *)(param_5 + 0xa4a) = 0;
    *(undefined4 *)(param_5 + 0xa52) = 0;
    *(undefined8 *)(param_5 + 0xa38) = 0;
    *(undefined8 *)(param_5 + 0xa40) = 0;
    *(undefined2 *)(param_5 + 0xa48) = 0;
    *(undefined4 *)(param_5 + 0x358) = 4;
switchD_1e5dd0f57c2_caseD_4:
    lVar13 = *(longlong *)(param_5 + 0x380);
    lVar14 = *(longlong *)(param_5 + 0x388);
    for (uVar16 = *(ulonglong *)(param_5 + 0x360); uVar16 < 0x12; uVar16 = uVar16 + 1) {
      uVar11 = *(ulonglong *)(param_5 + 0x10);
      if (uVar11 < 4) {
        do {
          pbVar3 = *(byte **)(param_5 + 0x18);
          if (pbVar3 == *(byte **)(param_5 + 0x28)) {
            uVar8 = uVar10;
            if (uVar11 != 0) {
              uVar8 = (ulonglong)(*(uint *)(param_5 + 8) & 0xf);
            }
            if (uVar11 < (byte)(&DAT_1e5dd201f20)[uVar8]) {
              *(ulonglong *)(param_5 + 0x360) = uVar16;
              *(longlong *)(param_5 + 0x380) = lVar13;
              *(longlong *)(param_5 + 0x388) = lVar14;
              *(undefined4 *)(param_5 + 0x358) = 4;
              return 2;
            }
            goto LAB_1e5dd0f58cc;
          }
          bVar7 = (byte)uVar11;
          uVar11 = uVar11 + 8;
          *(ulonglong *)(param_5 + 8) =
               *(ulonglong *)(param_5 + 8) | (ulonglong)*pbVar3 << (bVar7 & 0x3f);
          *(byte **)(param_5 + 0x18) = pbVar3 + 1;
          *(ulonglong *)(param_5 + 0x10) = uVar11;
        } while (uVar11 < 4);
      }
      uVar8 = *(ulonglong *)(param_5 + 8) & 0xf;
LAB_1e5dd0f58cc:
      bVar7 = (&DAT_1e5dd201f30)[uVar8];
      bVar1 = (&DAT_1e5dd201f20)[uVar8];
      *(ulonglong *)(param_5 + 8) = *(ulonglong *)(param_5 + 8) >> (bVar1 & 0x3f);
      bVar2 = (&DAT_1e5dd201f08)[uVar16];
      *(ulonglong *)(param_5 + 0x10) = uVar11 - bVar1;
      *(byte *)((ulonglong)bVar2 + param_5 + 0xa38) = bVar7;
      if (bVar7 != 0) {
        psVar17 = (short *)(param_5 + 0xa4a + (ulonglong)bVar7 * 2);
        *psVar17 = *psVar17 + 1;
        lVar13 = lVar13 + 1;
        lVar14 = lVar14 - (0x20UL >> (bVar7 & 0x3f));
        if (0x1f < lVar14 - 1U) break;
      }
    }
    if ((lVar13 == 1) || (lVar14 == 0)) {
      FUN_1e5dd0f7fc0(param_5 + 0x390,param_5 + 0xa38,param_5 + 0xa4a);
      *(undefined8 *)(param_5 + 0xa4a) = 0;
      *(undefined8 *)(param_5 + 0xa52) = 0;
      *(undefined8 *)(param_5 + 0xa5a) = 0;
      *(undefined8 *)(param_5 + 0xa62) = 0;
      *(undefined4 *)(param_5 + 0x9b8) = 0xfffffff0;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x20) = 0xffff;
      *(undefined4 *)(param_5 + 0x9bc) = 0xfffffff1;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x1e) = 0xffff;
      *(undefined4 *)(param_5 + 0x9c0) = 0xfffffff2;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x1c) = 0xffff;
      *(undefined4 *)(param_5 + 0x9c4) = 0xfffffff3;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x1a) = 0xffff;
      *(undefined4 *)(param_5 + 0x9c8) = 0xfffffff4;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x18) = 0xffff;
      *(undefined4 *)(param_5 + 0x9cc) = 0xfffffff5;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x16) = 0xffff;
      *(undefined4 *)(param_5 + 0x9d0) = 0xfffffff6;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x14) = 0xffff;
      *(undefined4 *)(param_5 + 0x9d4) = 0xfffffff7;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x12) = 0xffff;
      *(undefined4 *)(param_5 + 0x9d8) = 0xfffffff8;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0x10) = 0xffff;
      *(undefined4 *)(param_5 + 0x9dc) = 0xfffffff9;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0xe) = 0xffff;
      *(undefined4 *)(param_5 + 0x9e0) = 0xfffffffa;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -0xc) = 0xffff;
      *(undefined4 *)(param_5 + 0x9e4) = 0xfffffffb;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -10) = 0xffff;
      *(undefined4 *)(param_5 + 0x9e8) = 0xfffffffc;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -8) = 0xffff;
      *(undefined4 *)(param_5 + 0x9ec) = 0xfffffffd;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -6) = 0xffff;
      *(undefined4 *)(param_5 + 0x9f0) = 0xfffffffe;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -4) = 0xffff;
      *(undefined4 *)(param_5 + 0x9f4) = 0xffffffff;
      *(undefined2 *)(*(longlong *)(param_5 + 0x410) + -2) = 0xffff;
      *(undefined8 *)(param_5 + 0x378) = 0;
      *(undefined8 *)(param_5 + 0x370) = 8;
      *(undefined8 *)(param_5 + 0x380) = 0;
      *(undefined8 *)(param_5 + 0x368) = 0;
      *(undefined8 *)(param_5 + 0x388) = 0x8000;
      *(undefined4 *)(param_5 + 0x358) = 5;
switchD_1e5dd0f57c2_caseD_5:
      uVar6 = FUN_1e5dd0f5e40(param_2,param_5);
      if ((int)uVar6 == 2) {
        uVar6 = FUN_1e5dd0f7990(param_2,param_5);
      }
      if ((int)uVar6 == 1) {
        if (*(longlong *)(param_5 + 0x388) == 0) {
          uVar4 = FUN_1e5dd0f8240(param_3,8,*(undefined8 *)(param_5 + 0x410),param_5 + 0xa4a);
          if (param_4 != (ulonglong *)0x0) {
            *param_4 = (ulonglong)uVar4;
          }
LAB_1e5dd0f5dec:
          *(undefined4 *)(param_5 + 0x358) = 0;
          uVar6 = 1;
        }
        else {
          uVar6 = 0xfffffff9;
        }
      }
    }
    else {
      uVar6 = 0xfffffffa;
    }
    return uVar6;
  case 1:
switchD_1e5dd0f57c2_caseD_1:
    uVar16 = *(ulonglong *)(param_5 + 0x10);
    if (uVar16 < 2) {
      do {
        pbVar3 = *(byte **)(param_5 + 0x18);
        if (pbVar3 == *(byte **)(param_5 + 0x28)) {
          *(undefined4 *)(param_5 + 0x358) = 1;
          return 2;
        }
        bVar7 = (byte)uVar16;
        uVar16 = uVar16 + 8;
        *(ulonglong *)(param_5 + 8) =
             *(ulonglong *)(param_5 + 8) | (ulonglong)*pbVar3 << (bVar7 & 0x3f);
        *(byte **)(param_5 + 0x18) = pbVar3 + 1;
        *(ulonglong *)(param_5 + 0x10) = uVar16;
      } while (uVar16 < 2);
    }
    *(ulonglong *)(param_5 + 0x378) = *(ulonglong *)(param_5 + 8) & 3;
    *(longlong *)(param_5 + 0x10) = *(longlong *)(param_5 + 0x10) + -2;
    *(ulonglong *)(param_5 + 8) = *(ulonglong *)(param_5 + 8) >> 2;
    *(undefined8 *)(param_5 + 0x360) = 0;
  case 2:
    uVar11 = uVar10;
    for (uVar16 = param_1 - 1; uVar16 != 0; uVar16 = uVar16 >> 1) {
      uVar11 = uVar11 + 1;
    }
    uVar16 = *(ulonglong *)(param_5 + 0x360);
    uVar8 = *(ulonglong *)(param_5 + 0x378);
    if (uVar16 <= uVar8) {
      puVar15 = (undefined2 *)(param_5 + 0x418 + uVar16 * 2);
      do {
        uVar9 = *(ulonglong *)(param_5 + 0x10);
        if (uVar9 < uVar11) {
          do {
            pbVar3 = *(byte **)(param_5 + 0x18);
            if (pbVar3 == *(byte **)(param_5 + 0x28)) {
              *(ulonglong *)(param_5 + 0x360) = uVar16;
              *(undefined4 *)(param_5 + 0x358) = 2;
              return 2;
            }
            bVar7 = (byte)uVar9;
            uVar9 = uVar9 + 8;
            *(ulonglong *)(param_5 + 8) =
                 *(ulonglong *)(param_5 + 8) | (ulonglong)*pbVar3 << (bVar7 & 0x3f);
            *(byte **)(param_5 + 0x18) = pbVar3 + 1;
            *(ulonglong *)(param_5 + 0x10) = uVar9;
          } while (uVar9 < uVar11);
        }
        uVar12 = *(ulonglong *)(param_5 + 8) & *(ulonglong *)(&DAT_1e5dd201f50 + uVar11 * 8);
        *(ulonglong *)(param_5 + 0x10) = uVar9 - uVar11;
        *(ulonglong *)(param_5 + 8) = *(ulonglong *)(param_5 + 8) >> ((byte)uVar11 & 0x3f);
        if (param_2 <= uVar12) {
          return 0xfffffffc;
        }
        *puVar15 = (short)uVar12;
        uVar16 = uVar16 + 1;
        puVar15 = puVar15 + 1;
      } while (uVar16 <= uVar8);
    }
    if (uVar8 != 0) {
      uVar16 = 1;
      psVar17 = (short *)(param_5 + 0x418);
      do {
        if (uVar16 <= uVar8) {
          uVar11 = uVar16;
          psVar5 = psVar17;
          do {
            psVar5 = psVar5 + 1;
            if (*psVar17 == *psVar5) {
              return 0xfffffffb;
            }
            uVar11 = uVar11 + 1;
          } while (uVar11 <= uVar8);
        }
        uVar10 = uVar10 + 1;
        uVar16 = uVar16 + 1;
        psVar17 = psVar17 + 1;
      } while (uVar10 < uVar8);
    }
switchD_1e5dd0f57c2_caseD_3:
    uVar10 = *(ulonglong *)(param_5 + 0x378);
    if (uVar10 == 3) {
      lVar13 = *(longlong *)(param_5 + 0x10);
      if (lVar13 == 0) {
        pbVar3 = *(byte **)(param_5 + 0x18);
        if (pbVar3 == *(byte **)(param_5 + 0x28)) {
          *(undefined4 *)(param_5 + 0x358) = 3;
          return 2;
        }
        lVar13 = 8;
        *(ulonglong *)(param_5 + 8) = *(ulonglong *)(param_5 + 8) | (ulonglong)*pbVar3;
        *(byte **)(param_5 + 0x18) = pbVar3 + 1;
        *(undefined8 *)(param_5 + 0x10) = 8;
      }
      uVar10 = *(ulonglong *)(param_5 + 8);
      *(ulonglong *)(param_5 + 8) = uVar10 >> 1;
      *(longlong *)(param_5 + 0x10) = lVar13 + -1;
      uVar10 = *(longlong *)(param_5 + 0x378) + (uVar10 & 1);
      *(ulonglong *)(param_5 + 0x378) = uVar10;
    }
    uVar4 = FUN_1e5dd0f85a0(param_3,8,param_5 + 0x418,uVar10 & 0xffffffff);
    if (param_4 != (ulonglong *)0x0) {
      *param_4 = (ulonglong)uVar4;
      *(undefined4 *)(param_5 + 0x358) = 0;
      return 1;
    }
    goto LAB_1e5dd0f5dec;
  case 3:
    goto switchD_1e5dd0f57c2_caseD_3;
  case 4:
    goto switchD_1e5dd0f57c2_caseD_4;
  case 5:
    goto switchD_1e5dd0f57c2_caseD_5;
  default:
    return 0xffffffe1;
  }
}

