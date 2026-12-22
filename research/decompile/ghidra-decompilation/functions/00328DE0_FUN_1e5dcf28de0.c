/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf28de0
 * RVA: 0x328DE0
 * Ghidra symbol: FUN_1e5dcf28de0
 * Signature: undefined FUN_1e5dcf28de0(void)
 */

undefined8
FUN_1e5dcf28de0(longlong *param_1,byte *param_2,uint param_3,int param_4,uint param_5,uint param_6,
               uint param_7,int param_8)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined1 auVar6 [16];
  int iVar7;
  char cVar8;
  byte bVar9;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  byte bVar17;
  byte bVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  byte bVar22;
  byte bVar23;
  byte bVar24;
  byte bVar25;
  byte bVar26;
  byte bVar27;
  byte bVar28;
  byte bVar29;
  byte bVar30;
  byte bVar31;
  byte bVar32;
  byte bVar33;
  byte bVar34;
  byte bVar35;
  byte bVar36;
  byte bVar37;
  byte bVar38;
  byte bVar39;
  byte bVar40;
  byte bVar41;
  byte bVar42;
  byte bVar43;
  byte bVar44;
  byte bVar45;
  byte bVar46;
  byte bVar47;
  byte bVar48;
  byte bVar49;
  byte bVar50;
  byte bVar51;
  byte bVar52;
  byte bVar53;
  byte bVar54;
  byte bVar55;
  byte bVar56;
  byte bVar57;
  byte bVar58;
  byte bVar59;
  byte bVar60;
  byte bVar61;
  byte bVar62;
  byte bVar63;
  byte bVar64;
  byte bVar65;
  byte bVar66;
  byte bVar67;
  byte bVar68;
  byte bVar69;
  byte bVar70;
  longlong lVar71;
  char *pcVar72;
  byte *pbVar73;
  byte bVar74;
  int iVar75;
  longlong lVar76;
  int iVar77;
  longlong lVar78;
  longlong lVar79;
  ulonglong uVar80;
  byte *pbVar81;
  char cVar82;
  ulonglong uVar83;
  longlong lVar84;
  byte bVar85;
  uint uVar86;
  longlong lVar87;
  char *pcVar88;
  uint uVar89;
  longlong lVar90;
  uint uVar91;
  byte *pbVar92;
  uint uVar93;
  uint uVar94;
  char *pcVar95;
  byte *pbVar96;
  uint local_74;
  uint local_70;
  
  uVar83 = (ulonglong)(int)param_7;
  iVar77 = (param_7 == 0x10) + 1;
  iVar75 = iVar77 * param_4;
  iVar7 = *(int *)(*param_1 + 8);
  local_70 = iVar77 * iVar7;
  if (((((int)param_5 < 0) || ((int)param_6 < 0)) ||
      ((param_6 != 0 && ((int)(0x7fffffff / (ulonglong)param_6) < (int)param_5)))) ||
     ((((int)(param_5 * param_6) < 0 || (iVar75 < 0)) ||
      ((iVar75 != 0 && ((int)(0x7fffffff / (longlong)iVar75) < (int)(param_5 * param_6))))))) {
    param_1[3] = 0;
  }
  else {
    lVar71 = _malloc_base((longlong)(int)(iVar75 * param_5 * param_6));
    param_1[3] = lVar71;
    if ((((((lVar71 != 0) && (-1 < iVar7)) &&
          ((param_5 == 0 || (iVar7 <= (int)(0x7fffffff / (ulonglong)param_5))))) &&
         ((uVar93 = iVar7 * param_5, -1 < (int)uVar93 && (-1 < (int)param_7)))) &&
        ((param_7 == 0 || ((int)uVar93 <= (int)(0x7fffffff / (ulonglong)param_7))))) &&
       (((int)(uVar93 * param_7) < 0x7ffffff9 &&
        ((((uVar94 = uVar93 * param_7 + 7 >> 3, param_6 == 0 ||
           (uVar94 <= (uint)(0x7fffffff / (ulonglong)param_6))) &&
          ((int)(uVar94 * param_6) <= (int)(0x7fffffff - uVar94))) &&
         (((uVar94 + 1) * param_6 <= param_3 && (lVar71 = _malloc_base(), lVar71 != 0)))))))) {
      uVar86 = param_5;
      if ((int)param_7 < 8) {
        local_70 = 1;
        uVar86 = uVar94;
      }
      local_74 = 0;
      if (param_6 != 0) {
        lVar90 = (longlong)(int)local_70;
        pcVar72 = &DAT_1e5dd25bf78 + uVar83;
        uVar86 = uVar86 * local_70;
        do {
          pbVar92 = (byte *)((ulonglong)((~local_74 & 1) * uVar94) + lVar71);
          pbVar81 = (byte *)((ulonglong)((local_74 & 1) * uVar94) + lVar71);
          pcVar95 = (char *)((ulonglong)(local_74 * iVar75 * param_5) + param_1[3]);
          bVar85 = *param_2;
          pbVar96 = param_2 + 1;
          if (4 < bVar85) {
            thunk_FUN_1e5dd0e06e0(lVar71);
            return 0;
          }
          if (local_74 == 0) {
            bVar85 = (&DAT_1e5dd25bf6c)[bVar85];
          }
          lVar84 = (longlong)(int)uVar86;
          switch(bVar85) {
          case 0:
            FUN_1e5dd16b4d0(pbVar81,pbVar96,lVar84);
            break;
          case 1:
            FUN_1e5dd16b4d0(pbVar81,pbVar96,lVar90);
            if (lVar90 < lVar84) {
              pbVar92 = pbVar96 + lVar90;
              lVar84 = lVar84 - lVar90;
              do {
                pbVar92[(longlong)pbVar81 - (longlong)pbVar96] =
                     pbVar92[(longlong)(pbVar81 + (-(longlong)pbVar96 - lVar90))] + *pbVar92;
                pbVar92 = pbVar92 + 1;
                lVar84 = lVar84 + -1;
              } while (lVar84 != 0);
            }
            break;
          case 2:
            lVar79 = 0;
            if ((0 < (int)uVar86) && (7 < uVar86)) {
              iVar77 = uVar86 - 1;
              if (((pbVar96 + iVar77 < pbVar81) || (pbVar81 + iVar77 < pbVar96)) &&
                 ((pbVar92 + iVar77 < pbVar81 || (pbVar81 + iVar77 < pbVar92)))) {
                if (0x3f < uVar86) {
                  uVar91 = uVar86 & 0x8000003f;
                  if ((int)uVar91 < 0) {
                    uVar91 = (uVar91 - 1 | 0xffffffc0) + 1;
                  }
                  pbVar73 = param_2 + 0x11;
                  do {
                    bVar85 = pbVar73[-0xf];
                    bVar70 = pbVar73[-0xe];
                    bVar74 = pbVar73[-0xd];
                    bVar9 = pbVar73[-0xc];
                    bVar10 = pbVar73[-0xb];
                    bVar11 = pbVar73[-10];
                    bVar12 = pbVar73[-9];
                    bVar13 = pbVar73[-8];
                    bVar14 = pbVar73[-7];
                    bVar15 = pbVar73[-6];
                    bVar16 = pbVar73[-5];
                    bVar17 = pbVar73[-4];
                    bVar18 = pbVar73[-3];
                    bVar19 = pbVar73[-2];
                    bVar20 = pbVar73[-1];
                    lVar79 = lVar79 + 0x40;
                    pbVar3 = pbVar73 + (longlong)(pbVar92 + (-0x10 - (longlong)pbVar96));
                    bVar21 = pbVar3[1];
                    bVar22 = pbVar3[2];
                    bVar23 = pbVar3[3];
                    bVar24 = pbVar3[4];
                    bVar25 = pbVar3[5];
                    bVar26 = pbVar3[6];
                    bVar27 = pbVar3[7];
                    bVar28 = pbVar3[8];
                    bVar29 = pbVar3[9];
                    bVar30 = pbVar3[10];
                    bVar31 = pbVar3[0xb];
                    bVar32 = pbVar3[0xc];
                    bVar33 = pbVar3[0xd];
                    bVar34 = pbVar3[0xe];
                    bVar35 = pbVar3[0xf];
                    bVar36 = *pbVar73;
                    bVar37 = pbVar73[1];
                    bVar38 = pbVar73[2];
                    bVar39 = pbVar73[3];
                    bVar40 = pbVar73[4];
                    bVar41 = pbVar73[5];
                    bVar42 = pbVar73[6];
                    bVar43 = pbVar73[7];
                    bVar44 = pbVar73[8];
                    bVar45 = pbVar73[9];
                    bVar46 = pbVar73[10];
                    bVar47 = pbVar73[0xb];
                    bVar48 = pbVar73[0xc];
                    bVar49 = pbVar73[0xd];
                    bVar50 = pbVar73[0xe];
                    bVar51 = pbVar73[0xf];
                    pbVar2 = pbVar73 + 0x40;
                    pbVar1 = pbVar2 + (longlong)(pbVar92 + (-0x40 - (longlong)pbVar96));
                    bVar52 = *pbVar1;
                    bVar53 = pbVar1[1];
                    bVar54 = pbVar1[2];
                    bVar55 = pbVar1[3];
                    bVar56 = pbVar1[4];
                    bVar57 = pbVar1[5];
                    bVar58 = pbVar1[6];
                    bVar59 = pbVar1[7];
                    bVar60 = pbVar1[8];
                    bVar61 = pbVar1[9];
                    bVar62 = pbVar1[10];
                    bVar63 = pbVar1[0xb];
                    bVar64 = pbVar1[0xc];
                    bVar65 = pbVar1[0xd];
                    bVar66 = pbVar1[0xe];
                    bVar67 = pbVar1[0xf];
                    pbVar1 = pbVar2 + (longlong)(pbVar81 + (-0x50 - (longlong)pbVar96));
                    *pbVar1 = *pbVar3 + pbVar73[-0x10];
                    pbVar1[1] = bVar21 + bVar85;
                    pbVar1[2] = bVar22 + bVar70;
                    pbVar1[3] = bVar23 + bVar74;
                    pbVar1[4] = bVar24 + bVar9;
                    pbVar1[5] = bVar25 + bVar10;
                    pbVar1[6] = bVar26 + bVar11;
                    pbVar1[7] = bVar27 + bVar12;
                    pbVar1[8] = bVar28 + bVar13;
                    pbVar1[9] = bVar29 + bVar14;
                    pbVar1[10] = bVar30 + bVar15;
                    pbVar1[0xb] = bVar31 + bVar16;
                    pbVar1[0xc] = bVar32 + bVar17;
                    pbVar1[0xd] = bVar33 + bVar18;
                    pbVar1[0xe] = bVar34 + bVar19;
                    pbVar1[0xf] = bVar35 + bVar20;
                    bVar85 = pbVar73[0x10];
                    bVar70 = pbVar73[0x11];
                    bVar74 = pbVar73[0x12];
                    bVar9 = pbVar73[0x13];
                    bVar10 = pbVar73[0x14];
                    bVar11 = pbVar73[0x15];
                    bVar12 = pbVar73[0x16];
                    bVar13 = pbVar73[0x17];
                    bVar14 = pbVar73[0x18];
                    bVar15 = pbVar73[0x19];
                    bVar16 = pbVar73[0x1a];
                    bVar17 = pbVar73[0x1b];
                    bVar18 = pbVar73[0x1c];
                    bVar19 = pbVar73[0x1d];
                    bVar20 = pbVar73[0x1e];
                    bVar21 = pbVar73[0x1f];
                    pbVar3 = pbVar2 + (longlong)(pbVar92 + (-0x30 - (longlong)pbVar96));
                    bVar22 = *pbVar3;
                    bVar23 = pbVar3[1];
                    bVar24 = pbVar3[2];
                    bVar25 = pbVar3[3];
                    bVar26 = pbVar3[4];
                    bVar27 = pbVar3[5];
                    bVar28 = pbVar3[6];
                    bVar29 = pbVar3[7];
                    bVar30 = pbVar3[8];
                    bVar31 = pbVar3[9];
                    bVar32 = pbVar3[10];
                    bVar33 = pbVar3[0xb];
                    bVar34 = pbVar3[0xc];
                    bVar35 = pbVar3[0xd];
                    bVar68 = pbVar3[0xe];
                    bVar69 = pbVar3[0xf];
                    pbVar3 = pbVar2 + (longlong)(pbVar81 + (-0x40 - (longlong)pbVar96));
                    *pbVar3 = bVar36 + bVar52;
                    pbVar3[1] = bVar37 + bVar53;
                    pbVar3[2] = bVar38 + bVar54;
                    pbVar3[3] = bVar39 + bVar55;
                    pbVar3[4] = bVar40 + bVar56;
                    pbVar3[5] = bVar41 + bVar57;
                    pbVar3[6] = bVar42 + bVar58;
                    pbVar3[7] = bVar43 + bVar59;
                    pbVar3[8] = bVar44 + bVar60;
                    pbVar3[9] = bVar45 + bVar61;
                    pbVar3[10] = bVar46 + bVar62;
                    pbVar3[0xb] = bVar47 + bVar63;
                    pbVar3[0xc] = bVar48 + bVar64;
                    pbVar3[0xd] = bVar49 + bVar65;
                    pbVar3[0xe] = bVar50 + bVar66;
                    pbVar3[0xf] = bVar51 + bVar67;
                    auVar6 = *(undefined1 (*) [16])(pbVar73 + 0x20);
                    pbVar73 = pbVar2 + (longlong)(pbVar92 + (-0x20 - (longlong)pbVar96));
                    bVar36 = *pbVar73;
                    bVar37 = pbVar73[1];
                    bVar38 = pbVar73[2];
                    bVar39 = pbVar73[3];
                    bVar40 = pbVar73[4];
                    bVar41 = pbVar73[5];
                    bVar42 = pbVar73[6];
                    bVar43 = pbVar73[7];
                    bVar44 = pbVar73[8];
                    bVar45 = pbVar73[9];
                    bVar46 = pbVar73[10];
                    bVar47 = pbVar73[0xb];
                    bVar48 = pbVar73[0xc];
                    bVar49 = pbVar73[0xd];
                    bVar50 = pbVar73[0xe];
                    bVar51 = pbVar73[0xf];
                    pbVar73 = pbVar2 + (longlong)(pbVar81 + (-0x30 - (longlong)pbVar96));
                    *pbVar73 = bVar22 + bVar85;
                    pbVar73[1] = bVar23 + bVar70;
                    pbVar73[2] = bVar24 + bVar74;
                    pbVar73[3] = bVar25 + bVar9;
                    pbVar73[4] = bVar26 + bVar10;
                    pbVar73[5] = bVar27 + bVar11;
                    pbVar73[6] = bVar28 + bVar12;
                    pbVar73[7] = bVar29 + bVar13;
                    pbVar73[8] = bVar30 + bVar14;
                    pbVar73[9] = bVar31 + bVar15;
                    pbVar73[10] = bVar32 + bVar16;
                    pbVar73[0xb] = bVar33 + bVar17;
                    pbVar73[0xc] = bVar34 + bVar18;
                    pbVar73[0xd] = bVar35 + bVar19;
                    pbVar73[0xe] = bVar68 + bVar20;
                    pbVar73[0xf] = bVar69 + bVar21;
                    pbVar73 = pbVar2 + (longlong)(pbVar81 + (-0x20 - (longlong)pbVar96));
                    *pbVar73 = bVar36 + auVar6[0];
                    pbVar73[1] = bVar37 + auVar6[1];
                    pbVar73[2] = bVar38 + auVar6[2];
                    pbVar73[3] = bVar39 + auVar6[3];
                    pbVar73[4] = bVar40 + auVar6[4];
                    pbVar73[5] = bVar41 + auVar6[5];
                    pbVar73[6] = bVar42 + auVar6[6];
                    pbVar73[7] = bVar43 + auVar6[7];
                    pbVar73[8] = bVar44 + auVar6[8];
                    pbVar73[9] = bVar45 + auVar6[9];
                    pbVar73[10] = bVar46 + auVar6[10];
                    pbVar73[0xb] = bVar47 + auVar6[0xb];
                    pbVar73[0xc] = bVar48 + auVar6[0xc];
                    pbVar73[0xd] = bVar49 + auVar6[0xd];
                    pbVar73[0xe] = bVar50 + auVar6[0xe];
                    pbVar73[0xf] = bVar51 + auVar6[0xf];
                    pbVar73 = pbVar2;
                  } while (lVar79 < (int)(uVar86 - uVar91));
                  if (((byte)uVar86 & 0x3f) < 8) goto LAB_1e5dcf29206;
                }
                uVar91 = uVar86 & 0x80000007;
                if ((int)uVar91 < 0) {
                  uVar91 = (uVar91 - 1 | 0xfffffff8) + 1;
                }
                pbVar73 = pbVar96 + lVar79;
                do {
                  uVar4 = *(undefined8 *)(pbVar73 + ((longlong)pbVar92 - (longlong)pbVar96));
                  lVar79 = lVar79 + 8;
                  uVar5 = *(undefined8 *)pbVar73;
                  *(ulonglong *)(pbVar73 + ((longlong)pbVar81 - (longlong)pbVar96)) =
                       CONCAT17((char)((ulonglong)uVar4 >> 0x38) + (char)((ulonglong)uVar5 >> 0x38),
                                CONCAT16((char)((ulonglong)uVar4 >> 0x30) +
                                         (char)((ulonglong)uVar5 >> 0x30),
                                         CONCAT15((char)((ulonglong)uVar4 >> 0x28) +
                                                  (char)((ulonglong)uVar5 >> 0x28),
                                                  CONCAT14((char)((ulonglong)uVar4 >> 0x20) +
                                                           (char)((ulonglong)uVar5 >> 0x20),
                                                           CONCAT13((char)((ulonglong)uVar4 >> 0x18)
                                                                    + (char)((ulonglong)uVar5 >>
                                                                            0x18),
                                                                    CONCAT12((char)((ulonglong)uVar4
                                                                                   >> 0x10) +
                                                                             (char)((ulonglong)uVar5
                                                                                   >> 0x10),
                                                                             CONCAT11((char)((
                                                  ulonglong)uVar4 >> 8) +
                                                  (char)((ulonglong)uVar5 >> 8),
                                                  (char)uVar4 + (char)uVar5)))))));
                  pbVar73 = pbVar73 + 8;
                } while (lVar79 < (int)(uVar86 - uVar91));
              }
            }
LAB_1e5dcf29206:
            if (lVar79 < lVar84) {
              pbVar73 = pbVar96 + lVar79;
              lVar84 = lVar84 - lVar79;
              do {
                pbVar73[(longlong)pbVar81 - (longlong)pbVar96] =
                     pbVar73[(longlong)pbVar92 - (longlong)pbVar96] + *pbVar73;
                pbVar73 = pbVar73 + 1;
                lVar84 = lVar84 + -1;
              } while (lVar84 != 0);
            }
            break;
          case 3:
            if (0 < lVar90) {
              pbVar73 = pbVar96;
              lVar79 = lVar90;
              do {
                pbVar73[(longlong)pbVar81 - (longlong)pbVar96] =
                     (pbVar73[(longlong)pbVar92 - (longlong)pbVar96] >> 1) + *pbVar73;
                lVar79 = lVar79 + -1;
                pbVar73 = pbVar73 + 1;
              } while (lVar79 != 0);
            }
            if (lVar90 < lVar84) {
              lVar84 = lVar84 - lVar90;
              pbVar73 = pbVar92 + lVar90;
              do {
                pbVar73[(longlong)pbVar81 - (longlong)pbVar92] =
                     (char)((uint)pbVar73[(longlong)(pbVar81 + (-(longlong)pbVar92 - lVar90))] +
                            (uint)*pbVar73 >> 1) + pbVar73[(longlong)pbVar96 - (longlong)pbVar92];
                lVar84 = lVar84 + -1;
                pbVar73 = pbVar73 + 1;
              } while (lVar84 != 0);
            }
            break;
          case 4:
            lVar78 = 0;
            lVar79 = lVar78;
            if ((0 < (int)local_70) && (7 < local_70)) {
              iVar77 = local_70 - 1;
              if (((pbVar96 + iVar77 < pbVar81) || (pbVar81 + iVar77 < pbVar96)) &&
                 ((pbVar92 + iVar77 < pbVar81 || (lVar79 = 0, pbVar81 + iVar77 < pbVar92)))) {
                lVar79 = lVar78;
                if (0x3f < local_70) {
                  uVar91 = local_70 & 0x8000003f;
                  if ((int)uVar91 < 0) {
                    uVar91 = (uVar91 - 1 | 0xffffffc0) + 1;
                  }
                  lVar76 = (longlong)pbVar92 - (longlong)pbVar96;
                  lVar87 = (longlong)pbVar81 - (longlong)pbVar96;
                  pbVar73 = param_2 + 0x11;
                  do {
                    pbVar2 = pbVar73 + lVar76 + -0x10;
                    bVar85 = pbVar2[1];
                    bVar70 = pbVar2[2];
                    bVar74 = pbVar2[3];
                    bVar9 = pbVar2[4];
                    bVar10 = pbVar2[5];
                    bVar11 = pbVar2[6];
                    bVar12 = pbVar2[7];
                    bVar13 = pbVar2[8];
                    bVar14 = pbVar2[9];
                    bVar15 = pbVar2[10];
                    bVar16 = pbVar2[0xb];
                    bVar17 = pbVar2[0xc];
                    bVar18 = pbVar2[0xd];
                    bVar19 = pbVar2[0xe];
                    bVar20 = pbVar2[0xf];
                    lVar79 = lVar79 + 0x40;
                    bVar21 = pbVar73[-0xf];
                    bVar22 = pbVar73[-0xe];
                    bVar23 = pbVar73[-0xd];
                    bVar24 = pbVar73[-0xc];
                    bVar25 = pbVar73[-0xb];
                    bVar26 = pbVar73[-10];
                    bVar27 = pbVar73[-9];
                    bVar28 = pbVar73[-8];
                    bVar29 = pbVar73[-7];
                    bVar30 = pbVar73[-6];
                    bVar31 = pbVar73[-5];
                    bVar32 = pbVar73[-4];
                    bVar33 = pbVar73[-3];
                    bVar34 = pbVar73[-2];
                    bVar35 = pbVar73[-1];
                    bVar36 = *pbVar73;
                    bVar37 = pbVar73[1];
                    bVar38 = pbVar73[2];
                    bVar39 = pbVar73[3];
                    bVar40 = pbVar73[4];
                    bVar41 = pbVar73[5];
                    bVar42 = pbVar73[6];
                    bVar43 = pbVar73[7];
                    bVar44 = pbVar73[8];
                    bVar45 = pbVar73[9];
                    bVar46 = pbVar73[10];
                    bVar47 = pbVar73[0xb];
                    bVar48 = pbVar73[0xc];
                    bVar49 = pbVar73[0xd];
                    bVar50 = pbVar73[0xe];
                    bVar51 = pbVar73[0xf];
                    pbVar3 = pbVar73 + lVar76;
                    bVar52 = *pbVar3;
                    bVar53 = pbVar3[1];
                    bVar54 = pbVar3[2];
                    bVar55 = pbVar3[3];
                    bVar56 = pbVar3[4];
                    bVar57 = pbVar3[5];
                    bVar58 = pbVar3[6];
                    bVar59 = pbVar3[7];
                    bVar60 = pbVar3[8];
                    bVar61 = pbVar3[9];
                    bVar62 = pbVar3[10];
                    bVar63 = pbVar3[0xb];
                    bVar64 = pbVar3[0xc];
                    bVar65 = pbVar3[0xd];
                    bVar66 = pbVar3[0xe];
                    bVar67 = pbVar3[0xf];
                    pbVar3 = pbVar73 + lVar87 + -0x10;
                    *pbVar3 = pbVar73[-0x10] + *pbVar2;
                    pbVar3[1] = bVar21 + bVar85;
                    pbVar3[2] = bVar22 + bVar70;
                    pbVar3[3] = bVar23 + bVar74;
                    pbVar3[4] = bVar24 + bVar9;
                    pbVar3[5] = bVar25 + bVar10;
                    pbVar3[6] = bVar26 + bVar11;
                    pbVar3[7] = bVar27 + bVar12;
                    pbVar3[8] = bVar28 + bVar13;
                    pbVar3[9] = bVar29 + bVar14;
                    pbVar3[10] = bVar30 + bVar15;
                    pbVar3[0xb] = bVar31 + bVar16;
                    pbVar3[0xc] = bVar32 + bVar17;
                    pbVar3[0xd] = bVar33 + bVar18;
                    pbVar3[0xe] = bVar34 + bVar19;
                    pbVar3[0xf] = bVar35 + bVar20;
                    pbVar2 = pbVar73 + lVar76 + 0x10;
                    bVar85 = *pbVar2;
                    bVar70 = pbVar2[1];
                    bVar74 = pbVar2[2];
                    bVar9 = pbVar2[3];
                    bVar10 = pbVar2[4];
                    bVar11 = pbVar2[5];
                    bVar12 = pbVar2[6];
                    bVar13 = pbVar2[7];
                    bVar14 = pbVar2[8];
                    bVar15 = pbVar2[9];
                    bVar16 = pbVar2[10];
                    bVar17 = pbVar2[0xb];
                    bVar18 = pbVar2[0xc];
                    bVar19 = pbVar2[0xd];
                    bVar20 = pbVar2[0xe];
                    bVar21 = pbVar2[0xf];
                    bVar22 = pbVar73[0x10];
                    bVar23 = pbVar73[0x11];
                    bVar24 = pbVar73[0x12];
                    bVar25 = pbVar73[0x13];
                    bVar26 = pbVar73[0x14];
                    bVar27 = pbVar73[0x15];
                    bVar28 = pbVar73[0x16];
                    bVar29 = pbVar73[0x17];
                    bVar30 = pbVar73[0x18];
                    bVar31 = pbVar73[0x19];
                    bVar32 = pbVar73[0x1a];
                    bVar33 = pbVar73[0x1b];
                    bVar34 = pbVar73[0x1c];
                    bVar35 = pbVar73[0x1d];
                    bVar68 = pbVar73[0x1e];
                    bVar69 = pbVar73[0x1f];
                    pbVar2 = pbVar73 + lVar87;
                    *pbVar2 = bVar36 + bVar52;
                    pbVar2[1] = bVar37 + bVar53;
                    pbVar2[2] = bVar38 + bVar54;
                    pbVar2[3] = bVar39 + bVar55;
                    pbVar2[4] = bVar40 + bVar56;
                    pbVar2[5] = bVar41 + bVar57;
                    pbVar2[6] = bVar42 + bVar58;
                    pbVar2[7] = bVar43 + bVar59;
                    pbVar2[8] = bVar44 + bVar60;
                    pbVar2[9] = bVar45 + bVar61;
                    pbVar2[10] = bVar46 + bVar62;
                    pbVar2[0xb] = bVar47 + bVar63;
                    pbVar2[0xc] = bVar48 + bVar64;
                    pbVar2[0xd] = bVar49 + bVar65;
                    pbVar2[0xe] = bVar50 + bVar66;
                    pbVar2[0xf] = bVar51 + bVar67;
                    auVar6 = *(undefined1 (*) [16])(pbVar73 + lVar76 + 0x20);
                    bVar36 = pbVar73[0x20];
                    bVar37 = pbVar73[0x21];
                    bVar38 = pbVar73[0x22];
                    bVar39 = pbVar73[0x23];
                    bVar40 = pbVar73[0x24];
                    bVar41 = pbVar73[0x25];
                    bVar42 = pbVar73[0x26];
                    bVar43 = pbVar73[0x27];
                    bVar44 = pbVar73[0x28];
                    bVar45 = pbVar73[0x29];
                    bVar46 = pbVar73[0x2a];
                    bVar47 = pbVar73[0x2b];
                    bVar48 = pbVar73[0x2c];
                    bVar49 = pbVar73[0x2d];
                    bVar50 = pbVar73[0x2e];
                    bVar51 = pbVar73[0x2f];
                    pbVar2 = pbVar73 + lVar87 + 0x10;
                    *pbVar2 = bVar22 + bVar85;
                    pbVar2[1] = bVar23 + bVar70;
                    pbVar2[2] = bVar24 + bVar74;
                    pbVar2[3] = bVar25 + bVar9;
                    pbVar2[4] = bVar26 + bVar10;
                    pbVar2[5] = bVar27 + bVar11;
                    pbVar2[6] = bVar28 + bVar12;
                    pbVar2[7] = bVar29 + bVar13;
                    pbVar2[8] = bVar30 + bVar14;
                    pbVar2[9] = bVar31 + bVar15;
                    pbVar2[10] = bVar32 + bVar16;
                    pbVar2[0xb] = bVar33 + bVar17;
                    pbVar2[0xc] = bVar34 + bVar18;
                    pbVar2[0xd] = bVar35 + bVar19;
                    pbVar2[0xe] = bVar68 + bVar20;
                    pbVar2[0xf] = bVar69 + bVar21;
                    pbVar2 = pbVar73 + lVar87 + 0x20;
                    *pbVar2 = bVar36 + auVar6[0];
                    pbVar2[1] = bVar37 + auVar6[1];
                    pbVar2[2] = bVar38 + auVar6[2];
                    pbVar2[3] = bVar39 + auVar6[3];
                    pbVar2[4] = bVar40 + auVar6[4];
                    pbVar2[5] = bVar41 + auVar6[5];
                    pbVar2[6] = bVar42 + auVar6[6];
                    pbVar2[7] = bVar43 + auVar6[7];
                    pbVar2[8] = bVar44 + auVar6[8];
                    pbVar2[9] = bVar45 + auVar6[9];
                    pbVar2[10] = bVar46 + auVar6[10];
                    pbVar2[0xb] = bVar47 + auVar6[0xb];
                    pbVar2[0xc] = bVar48 + auVar6[0xc];
                    pbVar2[0xd] = bVar49 + auVar6[0xd];
                    pbVar2[0xe] = bVar50 + auVar6[0xe];
                    pbVar2[0xf] = bVar51 + auVar6[0xf];
                    pbVar73 = pbVar73 + 0x40;
                  } while (lVar79 < (int)(local_70 - uVar91));
                  if (((byte)local_70 & 0x3f) < 8) goto LAB_1e5dcf29401;
                }
                uVar91 = local_70 & 0x80000007;
                if ((int)uVar91 < 0) {
                  uVar91 = (uVar91 - 1 | 0xfffffff8) + 1;
                }
                pbVar73 = pbVar96 + lVar79;
                do {
                  uVar4 = *(undefined8 *)(pbVar73 + ((longlong)pbVar92 - (longlong)pbVar96));
                  lVar79 = lVar79 + 8;
                  uVar5 = *(undefined8 *)pbVar73;
                  pbVar73 = pbVar73 + 8;
                  *(ulonglong *)(pbVar73 + (longlong)(pbVar81 + (-8 - (longlong)pbVar96))) =
                       CONCAT17((char)((ulonglong)uVar4 >> 0x38) + (char)((ulonglong)uVar5 >> 0x38),
                                CONCAT16((char)((ulonglong)uVar4 >> 0x30) +
                                         (char)((ulonglong)uVar5 >> 0x30),
                                         CONCAT15((char)((ulonglong)uVar4 >> 0x28) +
                                                  (char)((ulonglong)uVar5 >> 0x28),
                                                  CONCAT14((char)((ulonglong)uVar4 >> 0x20) +
                                                           (char)((ulonglong)uVar5 >> 0x20),
                                                           CONCAT13((char)((ulonglong)uVar4 >> 0x18)
                                                                    + (char)((ulonglong)uVar5 >>
                                                                            0x18),
                                                                    CONCAT12((char)((ulonglong)uVar4
                                                                                   >> 0x10) +
                                                                             (char)((ulonglong)uVar5
                                                                                   >> 0x10),
                                                                             CONCAT11((char)((
                                                  ulonglong)uVar4 >> 8) +
                                                  (char)((ulonglong)uVar5 >> 8),
                                                  (char)uVar4 + (char)uVar5)))))));
                } while (lVar79 < (int)(local_70 - uVar91));
              }
            }
LAB_1e5dcf29401:
            if (lVar79 < lVar90) {
              pbVar73 = pbVar96 + lVar79;
              lVar79 = lVar90 - lVar79;
              do {
                pbVar73[(longlong)pbVar81 - (longlong)pbVar96] =
                     pbVar73[(longlong)pbVar92 - (longlong)pbVar96] + *pbVar73;
                pbVar73 = pbVar73 + 1;
                lVar79 = lVar79 + -1;
              } while (lVar79 != 0);
            }
            if (lVar90 < lVar84) {
              lVar84 = lVar84 - lVar90;
              pbVar73 = pbVar81;
              do {
                bVar85 = pbVar73[(longlong)(pbVar92 + (lVar90 - (longlong)pbVar81))];
                bVar70 = *pbVar73;
                bVar74 = pbVar73[(longlong)pbVar92 - (longlong)pbVar81];
                iVar77 = (((uint)bVar74 + (uint)bVar74 * 2) - (uint)bVar85) - (uint)bVar70;
                uVar89 = (uint)bVar70;
                uVar91 = (uint)bVar85;
                if ((uint)bVar70 < (uint)bVar85) {
                  uVar89 = (uint)bVar85;
                  uVar91 = (uint)bVar70;
                }
                if ((int)uVar89 <= iVar77) {
                  bVar74 = (byte)uVar91;
                }
                if (iVar77 <= (int)uVar91) {
                  bVar74 = (byte)uVar89;
                }
                pbVar73[lVar90] =
                     bVar74 + pbVar73[(longlong)(pbVar96 + (lVar90 - (longlong)pbVar81))];
                lVar84 = lVar84 + -1;
                pbVar73 = pbVar73 + 1;
              } while (lVar84 != 0);
              uVar83 = (ulonglong)param_7;
            }
            break;
          case 5:
            FUN_1e5dd16b4d0(pbVar81,pbVar96,lVar90);
            if (lVar90 < lVar84) {
              lVar84 = lVar84 - lVar90;
              pbVar92 = pbVar96 + lVar90;
              do {
                pbVar92[(longlong)pbVar81 - (longlong)pbVar96] =
                     (pbVar92[(longlong)(pbVar81 + (-(longlong)pbVar96 - lVar90))] >> 1) + *pbVar92;
                lVar84 = lVar84 + -1;
                pbVar92 = pbVar92 + 1;
              } while (lVar84 != 0);
            }
          }
          param_2 = pbVar96 + (int)uVar86;
          iVar77 = (int)uVar83;
          if (iVar77 < 8) {
            if (param_8 == 0) {
              cVar82 = *pcVar72;
            }
            else {
              cVar82 = '\x01';
            }
            bVar85 = 0;
            uVar91 = 0;
            if (param_7 == 4) {
              pcVar88 = pcVar95;
              if (uVar93 != 0) {
                do {
                  uVar89 = uVar91 & 1;
                  if (uVar89 == 0) {
                    bVar85 = *pbVar81;
                  }
                  bVar70 = bVar85 >> 4;
                  uVar91 = uVar91 + 1;
                  bVar85 = bVar85 << 4;
                  *pcVar88 = bVar70 * cVar82;
                  pcVar88 = pcVar88 + 1;
                  pbVar92 = pbVar81 + 1;
                  if (uVar89 != 0) {
                    pbVar92 = pbVar81;
                  }
                  pbVar81 = pbVar92;
                } while (uVar91 < uVar93);
              }
            }
            else if (param_7 == 2) {
              pcVar88 = pcVar95;
              if (uVar93 != 0) {
                do {
                  uVar89 = uVar91 & 3;
                  if (uVar89 == 0) {
                    bVar85 = *pbVar81;
                  }
                  bVar70 = bVar85 >> 6;
                  uVar91 = uVar91 + 1;
                  bVar85 = bVar85 << 2;
                  *pcVar88 = bVar70 * cVar82;
                  pbVar92 = pbVar81 + 1;
                  if (uVar89 != 0) {
                    pbVar92 = pbVar81;
                  }
                  pbVar81 = pbVar92;
                  pcVar88 = pcVar88 + 1;
                } while (uVar91 < uVar93);
              }
            }
            else {
              pcVar88 = pcVar95;
              if (uVar93 != 0) {
                do {
                  uVar89 = uVar91 & 7;
                  if (uVar89 == 0) {
                    bVar85 = *pbVar81;
                  }
                  cVar8 = (char)bVar85 >> 7;
                  bVar85 = bVar85 * '\x02';
                  uVar91 = uVar91 + 1;
                  *pcVar88 = -cVar8 * cVar82;
                  pcVar88 = pcVar88 + 1;
                  pbVar92 = pbVar81 + 1;
                  if (uVar89 != 0) {
                    pbVar92 = pbVar81;
                  }
                  pbVar81 = pbVar92;
                } while (uVar91 < uVar93);
              }
            }
            if (iVar7 != param_4) {
              FUN_1e5dcd35d50(pcVar95,pcVar95,param_5,iVar7);
            }
            uVar83 = (ulonglong)param_7;
          }
          else if (iVar77 == 8) {
            if (iVar7 == param_4) {
              FUN_1e5dd16b4d0(pcVar95,pbVar81,uVar93);
            }
            else {
              FUN_1e5dcd35d50(pcVar95,pbVar81,param_5,iVar7);
            }
          }
          else if (iVar77 == 0x10) {
            if (iVar7 == param_4) {
              if (uVar93 != 0) {
                uVar80 = (ulonglong)uVar93;
                pbVar92 = pbVar81 + (longlong)
                                    (pcVar95 + (-lVar71 - (ulonglong)((local_74 & 1) * uVar94)));
                do {
                  bVar85 = *pbVar81;
                  pbVar81 = pbVar81 + 2;
                  *(ushort *)pbVar92 =
                       CONCAT11(bVar85,pbVar92[((ulonglong)(uVar94 * (local_74 & 1)) -
                                               (longlong)pcVar95) + lVar71 + 1]);
                  uVar80 = uVar80 - 1;
                  pbVar92 = pbVar92 + 2;
                } while (uVar80 != 0);
              }
            }
            else if (iVar7 == 1) {
              if (param_5 != 0) {
                uVar83 = (ulonglong)param_5;
                do {
                  bVar85 = *pbVar81;
                  bVar70 = pbVar81[1];
                  pbVar81 = pbVar81 + 2;
                  pcVar95[2] = -1;
                  pcVar95[3] = -1;
                  *(ushort *)pcVar95 = CONCAT11(bVar85,bVar70);
                  uVar83 = uVar83 - 1;
                  pcVar95 = pcVar95 + 4;
                } while (uVar83 != 0);
                uVar83 = (ulonglong)param_7;
              }
            }
            else if (param_5 != 0) {
              uVar80 = (ulonglong)param_5;
              pcVar95 = pcVar95 + 4;
              do {
                *(ushort *)(pcVar95 + -4) = CONCAT11(*pbVar81,pbVar81[1]);
                *(ushort *)(pcVar95 + -2) = CONCAT11(pbVar81[2],pbVar81[3]);
                bVar85 = pbVar81[4];
                bVar70 = pbVar81[5];
                pcVar95[2] = -1;
                pcVar95[3] = -1;
                *(ushort *)pcVar95 = CONCAT11(bVar85,bVar70);
                uVar80 = uVar80 - 1;
                pcVar95 = pcVar95 + 8;
                pbVar81 = pbVar81 + 6;
              } while (uVar80 != 0);
            }
          }
          local_74 = local_74 + 1;
        } while (local_74 < param_6);
      }
      thunk_FUN_1e5dd0e06e0(lVar71);
      return 1;
    }
  }
  return 0;
}

