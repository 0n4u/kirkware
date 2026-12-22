/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc17890
 * RVA: 0x17890
 * Ghidra symbol: FUN_1e5dcc17890
 * Signature: undefined FUN_1e5dcc17890(void)
 */

undefined8 *
FUN_1e5dcc17890(undefined8 *param_1,char *param_2,char *param_3,ulonglong param_4,uint param_5)

{
  ushort uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  int iVar22;
  uint uVar23;
  int iVar24;
  char *pcVar25;
  byte bVar26;
  byte bVar27;
  int iVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  char *pcVar31;
  uint uVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  longlong lVar35;
  ulonglong uVar36;
  ulonglong uVar37;
  uint uVar38;
  char cVar39;
  uint uVar40;
  uint uVar41;
  int local_res8;
  int local_res10;
  ulonglong local_res20;
  int local_68;
  ulonglong local_58;
  
  if (param_4 == 0) {
    if ((longlong)(int)((param_5 != 0) + 5 + param_5) <= (longlong)param_3 - (longlong)param_2) {
      pcVar31 = param_2 + 1;
      *param_2 = '0';
      if (param_5 != 0) {
        *pcVar31 = '.';
        FUN_1e5dd16b110(param_2 + 2,0x30,(ulonglong)param_5);
        pcVar31 = param_2 + 2 + param_5;
      }
      builtin_strncpy(pcVar31,"e+00",4);
      *param_1 = pcVar31 + 4;
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
    return param_1;
  }
  local_58 = param_4 & 0xfffffffffffff;
  uVar41 = 0;
  uVar32 = 0;
  uVar23 = 0;
  uVar38 = (uint)(param_4 >> 0x34);
  pcVar31 = param_2;
  if (uVar38 == 0) {
    local_res10 = -0x432;
    local_res8 = 0;
LAB_1e5dcc17ca8:
    iVar22 = (int)(local_res10 + (local_res10 >> 0x1f & 0xfU)) >> 4;
    lVar35 = (longlong)-iVar22;
    bVar26 = (&DAT_1e5dd247070)[lVar35];
    if (bVar26 < 200) {
      uVar1 = *(ushort *)(&DAT_1e5dd244de2 + lVar35 * 2);
      iVar28 = (uint)bVar26 + (uint)bVar26 * 8;
      uVar30 = (ulonglong)*(ushort *)(&DAT_1e5dd244de0 + lVar35 * 2);
      local_res20 = (ulonglong)*(ushort *)(&DAT_1e5dd244de0 + lVar35 * 2);
      do {
        if ((uint)uVar30 < (uint)uVar1) {
          uVar36 = local_58 << 8;
          auVar5._8_8_ = 0;
          auVar5._0_8_ = *(ulonglong *)(&UNK_1e5dd1de480 + uVar30 * 0x18);
          auVar15._8_8_ = 0;
          auVar15._0_8_ = uVar36;
          auVar6._8_8_ = 0;
          auVar6._0_8_ = *(ulonglong *)(&UNK_1e5dd1de488 + uVar30 * 0x18);
          auVar16._8_8_ = 0;
          auVar16._0_8_ = uVar36;
          uVar37 = SUB168(auVar6 * auVar16,0);
          auVar7._8_8_ = 0;
          auVar7._0_8_ = *(ulonglong *)(&UNK_1e5dd1de490 + uVar30 * 0x18);
          auVar17._8_8_ = 0;
          auVar17._0_8_ = uVar36;
          uVar30 = SUB168(auVar7 * auVar17,0);
          uVar37 = uVar30 + (SUB168(auVar5 * auVar15,8) + uVar37 < uVar37) +
                   SUB168(auVar6 * auVar16,8);
          uVar29 = SUB168(auVar7 * auVar17,8) + (ulonglong)(uVar37 < uVar30);
          bVar27 = (char)iVar22 * '\x10' - (char)local_res10;
          bVar26 = bVar27 & 0x3f;
          uVar34 = uVar37 >> bVar26 | uVar29 << 0x40 - bVar26;
          uVar29 = uVar29 >> (bVar27 & 0x3f);
          auVar18._8_8_ = 0;
          auVar18._0_8_ = uVar34;
          auVar19._8_8_ = 0;
          auVar19._0_8_ = uVar34;
          uVar37 = SUB168(ZEXT816(0x89705f4136b4a597) * auVar19,0);
          auVar20._8_8_ = 0;
          auVar20._0_8_ = uVar29;
          uVar36 = SUB168(ZEXT816(0x31680a88f8953031) * auVar20,0);
          uVar30 = uVar36 + SUB168(ZEXT816(0x31680a88f8953031) * auVar18,8);
          uVar32 = (int)uVar34 +
                   (int)(uVar29 * -0x768fa0bec94b5a69 + (ulonglong)(uVar37 + uVar30 < uVar37) +
                         SUB168(ZEXT816(0x31680a88f8953031) * auVar20,8) +
                         (ulonglong)(uVar30 < uVar36) +
                         SUB168(ZEXT816(0x89705f4136b4a597) * auVar19,8) >> 0x1d) * -1000000000;
          uVar30 = local_res20;
        }
        else {
          uVar32 = 0;
        }
        if (uVar41 == 0) {
          iVar24 = (int)uVar30;
          if (uVar32 != 0) {
            iVar24 = iVar28;
            uVar23 = FUN_1e5dcc175e0();
            local_res8 = (uVar23 - iVar24) + -10;
            if (param_5 + 1 < uVar23) break;
            if (param_5 == 0) {
              if (pcVar31 == param_3) goto LAB_1e5dcc17c42;
              uVar30 = 1;
              *pcVar31 = (char)uVar32 + '0';
              iVar28 = iVar24;
            }
            else {
              uVar30 = (ulonglong)(uVar23 + 1);
              if ((longlong)param_3 - (longlong)pcVar31 < (longlong)uVar30) goto LAB_1e5dcc17c42;
              FUN_1e5dcc17780(uVar23,uVar32,pcVar31);
            }
            pcVar31 = pcVar31 + uVar30;
            uVar41 = uVar23;
            iVar24 = (int)local_res20;
            uVar23 = 0;
          }
        }
        else {
          if (param_5 + 1 < uVar41 + 9) {
            uVar23 = 9;
            break;
          }
          if ((longlong)param_3 - (longlong)pcVar31 < 9) goto LAB_1e5dcc17c42;
          FUN_1e5dcc1d7e0(uVar32,pcVar31);
          pcVar31 = pcVar31 + 9;
          uVar41 = uVar41 + 9;
          iVar24 = (int)local_res20;
        }
        uVar30 = (ulonglong)(iVar24 + 1U);
        iVar28 = iVar28 + 9;
        local_res20 = (ulonglong)(iVar24 + 1U);
      } while (iVar28 < 0x708);
    }
  }
  else {
    local_res10 = uVar38 - 0x433;
    local_res8 = 0;
    local_58 = local_58 | 0x10000000000000;
    if (-0x35 < local_res10) {
      if (local_res10 < 0) {
        uVar30 = 0;
        local_res20._0_4_ = 1;
        cVar39 = 'x';
      }
      else {
        uVar32 = uVar38 - 0x424 >> 4;
        uVar30 = (ulonglong)uVar32;
        cVar39 = (char)uVar32 * '\x10' + 'x';
        local_res20._0_4_ = ((uVar32 * 0x134410 >> 0x12) + 0x19) / 9 - 1;
        uVar32 = 0;
        if ((int)local_res20 < 0) goto LAB_1e5dcc17c6a;
      }
      bVar26 = (cVar39 - (char)local_res10) + 0x88;
      uVar37 = local_58 << 8;
      local_68 = (int)local_res20 * 9;
      iVar22 = (uint)(ushort)(&DAT_1e5dd244d60)[uVar30] + (int)local_res20;
      do {
        lVar35 = (longlong)iVar22;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71c0 + lVar35 * 0x18);
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar37;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71c8 + lVar35 * 0x18);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar37;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71d0 + lVar35 * 0x18);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar37;
        uVar30 = SUB168(auVar4 * auVar10,0);
        auVar21._8_8_ = uVar30;
        auVar21._0_8_ = SUB168(auVar2 * auVar8,8);
        uVar36 = SUB168(auVar3 * auVar9 + auVar21,8);
        uVar34 = SUB168(auVar4 * auVar10,8) + (ulonglong)(uVar36 < uVar30);
        bVar27 = bVar26 & 0x3f;
        uVar33 = uVar36 >> bVar27 | uVar34 << 0x40 - bVar27;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar33;
        uVar34 = uVar34 >> (bVar26 & 0x3f);
        auVar12._8_8_ = 0;
        auVar12._0_8_ = uVar33;
        uVar30 = SUB168(ZEXT816(0x89705f4136b4a597) * auVar12,0);
        auVar13._8_8_ = 0;
        auVar13._0_8_ = uVar34;
        uVar36 = SUB168(ZEXT816(0x31680a88f8953031) * auVar13,0);
        uVar29 = SUB168(ZEXT816(0x31680a88f8953031) * auVar11,8) + uVar36;
        auVar14._8_8_ = 0;
        auVar14._0_8_ = uVar34;
        uVar32 = (int)uVar33 +
                 (int)(SUB168(ZEXT816(0x89705f4136b4a597) * auVar14,0) +
                       (ulonglong)(uVar30 + uVar29 < uVar30) +
                       SUB168(ZEXT816(0x31680a88f8953031) * auVar13,8) +
                       (ulonglong)(uVar29 < uVar36) +
                       SUB168(ZEXT816(0x89705f4136b4a597) * auVar12,8) >> 0x1d) * -1000000000;
        if (uVar41 == 0) {
          if (uVar32 != 0) {
            uVar23 = FUN_1e5dcc175e0(uVar32);
            local_res8 = local_68 + -1 + uVar23;
            if (param_5 + 1 < uVar23) break;
            uVar41 = uVar23;
            if (param_5 == 0) {
              if (pcVar31 == param_3) goto LAB_1e5dcc17c42;
              *pcVar31 = (char)uVar32 + '0';
              pcVar31 = pcVar31 + 1;
            }
            else {
              if ((longlong)param_3 - (longlong)pcVar31 < (longlong)(ulonglong)(uVar23 + 1))
              goto LAB_1e5dcc17c42;
              FUN_1e5dcc17780(uVar23,uVar32,pcVar31);
              pcVar31 = pcVar31 + (uVar23 + 1);
            }
          }
        }
        else {
          if (param_5 + 1 < uVar41 + 9) {
            uVar23 = 9;
            break;
          }
          if ((longlong)param_3 - (longlong)pcVar31 < 9) goto LAB_1e5dcc17c42;
          FUN_1e5dcc1d7e0(uVar32,pcVar31);
          pcVar31 = pcVar31 + 9;
          uVar41 = uVar41 + 9;
        }
        uVar23 = 0;
        local_res20._0_4_ = (int)local_res20 + -1;
        local_68 = local_68 + -9;
        iVar22 = iVar22 + -1;
      } while (-1 < (int)local_res20);
    }
LAB_1e5dcc17c6a:
    if ((local_res10 < 0) && (uVar23 == 0)) goto LAB_1e5dcc17ca8;
  }
  uVar40 = (param_5 + 1) - uVar41;
  uVar38 = 0;
  if (uVar23 != 0) {
    uVar38 = uVar32;
  }
  uVar32 = 0;
  uVar30 = (ulonglong)uVar38;
  if ((uVar40 < uVar23) && (uVar23 - uVar40 != 0)) {
    uVar36 = (ulonglong)(uVar23 - uVar40);
    uVar37 = uVar30;
    do {
      uVar30 = uVar37 / 10;
      uVar32 = (int)uVar37 + (int)uVar30 * -10;
      uVar36 = uVar36 - 1;
      uVar37 = uVar30;
    } while (uVar36 != 0);
    if (uVar32 != 5) goto LAB_1e5dcc17fc2;
    iVar28 = (param_5 + 1) - local_res8;
    iVar22 = -(local_res10 + iVar28);
    if (iVar22 < 1) {
LAB_1e5dcc17f56:
      cVar39 = '\x01';
    }
    else if (iVar22 < 0x3c) {
      if ((local_58 & (1L << ((byte)iVar22 & 0x3f)) - 1U) == 0) goto LAB_1e5dcc17f56;
      cVar39 = '\0';
    }
    else {
      cVar39 = '\0';
    }
    if (iVar28 < 0) {
      if (cVar39 == '\0') {
LAB_1e5dcc17fb9:
        cVar39 = '\0';
        goto LAB_1e5dcc17fbb;
      }
      uVar32 = 0;
      uVar37 = local_58 / 5;
      if ((int)local_58 == (int)uVar37 * 5) {
        do {
          uVar32 = uVar32 + 1;
          uVar36 = uVar37 / 5;
          iVar22 = (int)uVar37;
          uVar37 = uVar36;
        } while (iVar22 == (int)uVar36 * 5);
      }
      if (uVar32 < (uint)-iVar28) goto LAB_1e5dcc17fb9;
      cVar39 = '\x02';
    }
    else {
LAB_1e5dcc17fbb:
      cVar39 = cVar39 + '\x01';
    }
  }
  else {
LAB_1e5dcc17fc2:
    cVar39 = 5 < uVar32;
  }
  if (uVar41 == 0) {
    if (param_5 == 0) {
      if (pcVar31 == param_3) goto LAB_1e5dcc17c42;
      uVar37 = 1;
      *pcVar31 = (char)uVar30 + '0';
    }
    else {
      uVar37 = (ulonglong)(uVar40 + 1);
      if ((longlong)param_3 - (longlong)pcVar31 < (longlong)uVar37) goto LAB_1e5dcc17c42;
      FUN_1e5dcc17780(uVar40,uVar30,pcVar31);
    }
  }
  else {
    uVar37 = (ulonglong)uVar40;
    if ((longlong)param_3 - (longlong)pcVar31 < (longlong)uVar37) goto LAB_1e5dcc17c42;
    if ((int)uVar30 == 0) {
      FUN_1e5dd16b110(pcVar31,0x30,uVar37);
    }
    else {
      FUN_1e5dcc1d880(uVar40,uVar30,pcVar31);
    }
  }
  pcVar31 = pcVar31 + uVar37;
  pcVar25 = pcVar31;
  if (cVar39 != '\0') {
    while (pcVar25 != param_2) {
      bVar26 = pcVar25[-1];
      pcVar25 = pcVar25 + -1;
      if (bVar26 != 0x2e) {
        if (bVar26 != 0x39) {
          if ((cVar39 == '\x01') || ((bVar26 & 1) != 0)) {
            *pcVar25 = bVar26 + 1;
          }
          goto LAB_1e5dcc18087;
        }
        *pcVar25 = '0';
        cVar39 = '\x01';
      }
    }
    *pcVar25 = '1';
    local_res8 = local_res8 + 1;
  }
LAB_1e5dcc18087:
  iVar22 = -local_res8;
  if (-local_res8 < 0) {
    iVar22 = local_res8;
  }
  if ((longlong)((ulonglong)(99 < iVar22) + 4) <= (longlong)param_3 - (longlong)pcVar31) {
    *pcVar31 = 'e';
    cVar39 = '-';
    if (-1 < local_res8) {
      cVar39 = '+';
    }
    pcVar31[1] = cVar39;
    if (iVar22 < 100) {
      *(undefined2 *)(pcVar31 + 2) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + iVar22 * 2);
      pcVar31 = pcVar31 + 4;
    }
    else {
      *(undefined2 *)(pcVar31 + 2) =
           *(undefined2 *)
            (
            "00010203040506070809101112131415161718192021222324252627282930313233343536373839404142434445464748495051525354555657585960616263646566676869707172737475767778798081828384858687888990919293949596979899"
            + (iVar22 / 10) * 2);
      pcVar31[4] = (char)iVar22 + (char)(iVar22 / 10) * -10 + '0';
      pcVar31 = pcVar31 + 5;
    }
    *param_1 = pcVar31;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
LAB_1e5dcc17c42:
  *param_1 = param_3;
  *(undefined4 *)(param_1 + 1) = 0x84;
  return param_1;
}

