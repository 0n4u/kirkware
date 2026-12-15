/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc205d0
 * RVA: 0x205D0
 * Ghidra symbol: FUN_1e5dcc205d0
 * Signature: undefined FUN_1e5dcc205d0(void)
 */

undefined8 *
FUN_1e5dcc205d0(undefined8 *param_1,char *param_2,char *param_3,ulonglong param_4,uint param_5)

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
  byte bVar12;
  undefined1 auVar13 [16];
  char *pcVar14;
  char *pcVar15;
  uint uVar16;
  uint uVar17;
  ulonglong uVar18;
  char *pcVar19;
  byte bVar20;
  uint uVar21;
  ulonglong uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined8 uVar25;
  int iVar26;
  uint uVar27;
  ulonglong uVar28;
  char *pcVar29;
  uint uVar30;
  ulonglong uVar31;
  ulonglong uVar32;
  char cVar33;
  int iVar34;
  ulonglong uVar35;
  longlong lVar36;
  int iVar37;
  bool bVar38;
  
  if (param_4 == 0) {
    if ((longlong)(int)((param_5 != 0) + 1 + param_5) <= (longlong)param_3 - (longlong)param_2) {
      *param_2 = '0';
      pcVar29 = param_2 + 1;
      if (param_5 != 0) {
        *pcVar29 = '.';
        FUN_1e5dd16b110(param_2 + 2,0x30,param_5);
        pcVar29 = param_2 + 2 + param_5;
      }
      *param_1 = pcVar29;
      *(undefined4 *)(param_1 + 1) = 0;
      return param_1;
    }
LAB_1e5dcc20b96:
    *param_1 = param_3;
    *(undefined4 *)(param_1 + 1) = 0x84;
  }
  else {
    uVar35 = param_4 & 0xfffffffffffff;
    uVar16 = (uint)(param_4 >> 0x34);
    pcVar29 = param_2;
    if (uVar16 == 0) {
      uVar30 = 0xfffffbce;
LAB_1e5dcc20881:
      if (pcVar29 == param_3) goto LAB_1e5dcc20b96;
      *pcVar29 = '0';
      pcVar29 = pcVar29 + 1;
    }
    else {
      uVar30 = uVar16 - 0x433;
      bVar38 = false;
      uVar35 = uVar35 | 0x10000000000000;
      if ((int)uVar30 < -0x34) goto LAB_1e5dcc20881;
      if ((int)uVar30 < 0) {
        uVar18 = 0;
        cVar33 = 'x';
        iVar37 = 1;
      }
      else {
        uVar16 = uVar16 - 0x424 >> 4;
        uVar18 = (ulonglong)uVar16;
        cVar33 = (char)uVar16 * '\x10' + 'x';
        iVar37 = ((uVar16 * 0x134410 >> 0x12) + 0x19) / 9 - 1;
        if (iVar37 < 0) goto LAB_1e5dcc20881;
      }
      bVar20 = (cVar33 - (char)uVar30) + 0x88;
      uVar32 = uVar35 << 8;
      iVar34 = (uint)(ushort)(&DAT_1e5dd244d60)[uVar18] + iVar37;
      do {
        lVar36 = (longlong)iVar34;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71c0 + lVar36 * 0x18);
        auVar5._8_8_ = 0;
        auVar5._0_8_ = uVar32;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71c8 + lVar36 * 0x18);
        auVar6._8_8_ = 0;
        auVar6._0_8_ = uVar32;
        auVar4._8_8_ = 0;
        auVar4._0_8_ = *(ulonglong *)(&DAT_1e5dd1d71d0 + lVar36 * 0x18);
        auVar7._8_8_ = 0;
        auVar7._0_8_ = uVar32;
        uVar18 = SUB168(auVar4 * auVar7,0);
        auVar13._8_8_ = uVar18;
        auVar13._0_8_ = SUB168(auVar2 * auVar5,8);
        uVar31 = SUB168(auVar3 * auVar6 + auVar13,8);
        uVar24 = SUB168(auVar4 * auVar7,8) + (ulonglong)(uVar31 < uVar18);
        bVar12 = bVar20 & 0x3f;
        uVar28 = uVar31 >> bVar12 | uVar24 << 0x40 - bVar12;
        auVar8._8_8_ = 0;
        auVar8._0_8_ = uVar28;
        uVar24 = uVar24 >> (bVar20 & 0x3f);
        auVar9._8_8_ = 0;
        auVar9._0_8_ = uVar28;
        uVar18 = SUB168(ZEXT816(0x89705f4136b4a597) * auVar9,0);
        auVar10._8_8_ = 0;
        auVar10._0_8_ = uVar24;
        uVar31 = SUB168(ZEXT816(0x31680a88f8953031) * auVar10,0);
        uVar22 = SUB168(ZEXT816(0x31680a88f8953031) * auVar8,8) + uVar31;
        auVar11._8_8_ = 0;
        auVar11._0_8_ = uVar24;
        uVar25 = SUB168(ZEXT816(0x89705f4136b4a597) * auVar11,8);
        iVar26 = (int)uVar28 +
                 (int)(SUB168(ZEXT816(0x89705f4136b4a597) * auVar11,0) +
                       (ulonglong)(uVar18 + uVar22 < uVar18) +
                       SUB168(ZEXT816(0x31680a88f8953031) * auVar10,8) +
                       (ulonglong)(uVar22 < uVar31) + SUB168(ZEXT816(0x89705f4136b4a597) * auVar9,8)
                      >> 0x1d) * -1000000000;
        if (bVar38) {
          if ((longlong)param_3 - (longlong)pcVar29 < 9) goto LAB_1e5dcc20b96;
          FUN_1e5dcc1d7e0(iVar26,pcVar29);
          pcVar29 = pcVar29 + 9;
        }
        else if (iVar26 != 0) {
          uVar16 = FUN_1e5dcc175e0(iVar26,uVar25,uVar31,uVar18,uVar25);
          uVar18 = (ulonglong)uVar16;
          if ((longlong)param_3 - (longlong)pcVar29 < (longlong)uVar18) goto LAB_1e5dcc20b96;
          FUN_1e5dcc21c60(uVar18,iVar26,pcVar29);
          bVar38 = true;
          pcVar29 = pcVar29 + uVar18;
        }
        iVar34 = iVar34 + -1;
        iVar37 = iVar37 + -1;
      } while (-1 < iVar37);
      if (!bVar38) goto LAB_1e5dcc20881;
    }
    uVar18 = (ulonglong)param_5;
    if (param_5 != 0) {
      if (pcVar29 == param_3) goto LAB_1e5dcc20b96;
      *pcVar29 = '.';
      pcVar29 = pcVar29 + 1;
    }
    if ((int)uVar30 < 0) {
      uVar16 = -((int)(uVar30 + ((int)uVar30 >> 0x1f & 0xfU)) >> 4);
      uVar32 = (ulonglong)(int)uVar16;
      bVar20 = (&DAT_1e5dd247070)[uVar32];
      uVar31 = (ulonglong)(param_5 / 9);
      uVar21 = param_5 / 9 + 1;
      if (uVar21 <= bVar20) goto LAB_1e5dcc20b5c;
      uVar18 = uVar32;
      uVar23 = 0;
      if (bVar20 != 0) {
        uVar23 = (uint)bVar20 + (uint)bVar20 * 8;
        if ((longlong)param_3 - (longlong)pcVar29 < (longlong)(ulonglong)uVar23)
        goto LAB_1e5dcc20b96;
        if (uVar23 != 0) {
          FUN_1e5dd16b110(pcVar29,0x30,uVar23);
          uVar18 = (ulonglong)uVar16;
        }
        pcVar29 = pcVar29 + uVar23;
        uVar32 = (ulonglong)(int)uVar18;
        uVar23 = (uint)bVar20;
      }
      if (uVar23 < uVar21) {
        uVar27 = ((uint)*(ushort *)(&DAT_1e5dd244de0 + uVar32 * 2) - (uint)bVar20) + uVar23;
        lVar36 = (longlong)param_3 - (longlong)pcVar29;
        uVar1 = *(ushort *)(&DAT_1e5dd244de2 + (longlong)(int)uVar18 * 2);
LAB_1e5dcc20980:
        if (uVar1 <= uVar27) {
          param_5 = param_5 + uVar23 * -9;
          uVar18 = (ulonglong)param_5;
          bVar38 = SBORROW8((longlong)param_3 - (longlong)pcVar29,uVar18);
          lVar36 = ((longlong)param_3 - (longlong)pcVar29) - uVar18;
          goto LAB_1e5dcc20b68;
        }
        uVar17 = FUN_1e5dcc176b0(uVar35 << 8,&UNK_1e5dd1de480 + (ulonglong)uVar27 * 0x18,
                                 (8 - (int)uVar18) * 0x10 - uVar30);
        uVar18 = (ulonglong)uVar17;
        if (uVar23 < (uint)uVar31) {
          if (8 < lVar36) goto code_r0x01e5dcc209cd;
          goto LAB_1e5dcc20b96;
        }
        uVar21 = param_5 + uVar23 * -9;
        uVar16 = 0;
        if (9 - uVar21 == 0) goto LAB_1e5dcc20a85;
        uVar31 = (ulonglong)(9 - uVar21);
        uVar32 = uVar18;
        do {
          uVar18 = uVar32 / 10;
          uVar16 = (int)uVar32 + (int)uVar18 * -10;
          uVar31 = uVar31 - 1;
          uVar32 = uVar18;
        } while (uVar31 != 0);
        if (uVar16 == 5) {
          iVar37 = ~uVar30 - param_5;
          if ((iVar37 < 1) ||
             ((iVar37 < 0x3c && ((uVar35 & (1L << ((byte)iVar37 & 0x3f)) - 1U) == 0)))) {
            cVar33 = '\x02';
          }
          else {
            cVar33 = '\x01';
          }
        }
        else {
LAB_1e5dcc20a85:
          cVar33 = 5 < uVar16;
        }
        if (uVar21 == 0) {
LAB_1e5dcc20ab5:
          pcVar19 = pcVar29;
          pcVar15 = param_3;
          if (cVar33 != '\0') {
            while( true ) {
              do {
                pcVar14 = pcVar15;
                if (pcVar19 == param_2) {
                  *pcVar19 = '1';
                  if (pcVar14 != param_3) {
                    pcVar14[0] = '0';
                    pcVar14[1] = '.';
                  }
                  if (pcVar29 != param_3) {
                    *pcVar29 = '0';
                    *param_1 = pcVar29 + 1;
                    *(undefined4 *)(param_1 + 1) = 0;
                    return param_1;
                  }
                  goto LAB_1e5dcc20b96;
                }
                bVar20 = pcVar19[-1];
                pcVar19 = pcVar19 + -1;
                pcVar15 = pcVar19;
              } while (bVar20 == 0x2e);
              if (bVar20 != 0x39) break;
              *pcVar19 = '0';
              cVar33 = '\x01';
              pcVar15 = pcVar14;
            }
            if ((cVar33 == '\x01') || ((bVar20 & 1) != 0)) {
              *pcVar19 = bVar20 + 1;
              *param_1 = pcVar29;
              *(undefined4 *)(param_1 + 1) = 0;
              return param_1;
            }
          }
          goto LAB_1e5dcc20b82;
        }
        if ((longlong)(ulonglong)uVar21 <= (longlong)param_3 - (longlong)pcVar29) {
          FUN_1e5dcc1d880(uVar21,uVar18,pcVar29);
          pcVar29 = pcVar29 + uVar21;
          goto LAB_1e5dcc20ab5;
        }
        goto LAB_1e5dcc20b96;
      }
    }
    else {
LAB_1e5dcc20b5c:
      bVar38 = SBORROW8((longlong)param_3 - (longlong)pcVar29,uVar18);
      lVar36 = ((longlong)param_3 - (longlong)pcVar29) - uVar18;
LAB_1e5dcc20b68:
      if (bVar38 != lVar36 < 0) goto LAB_1e5dcc20b96;
      if (param_5 != 0) {
        FUN_1e5dd16b110(pcVar29,0x30,uVar18);
      }
      pcVar29 = pcVar29 + uVar18;
    }
LAB_1e5dcc20b82:
    *param_1 = pcVar29;
    *(undefined4 *)(param_1 + 1) = 0;
  }
  return param_1;
code_r0x01e5dcc209cd:
  FUN_1e5dcc1d7e0(uVar17,pcVar29);
  uVar18 = (ulonglong)uVar16;
  pcVar29 = pcVar29 + 9;
  lVar36 = lVar36 + -9;
  uVar23 = uVar23 + 1;
  uVar27 = uVar27 + 1;
  if (uVar21 <= uVar23) {
    *param_1 = pcVar29;
    *(undefined4 *)(param_1 + 1) = 0;
    return param_1;
  }
  goto LAB_1e5dcc20980;
}

