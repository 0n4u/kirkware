/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd045ce0
 * RVA: 0x445CE0
 * Ghidra symbol: FUN_1e5dd045ce0
 * Signature: undefined FUN_1e5dd045ce0(void)
 */

void FUN_1e5dd045ce0(undefined8 param_1,longlong *param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  ushort uVar5;
  ushort uVar6;
  ushort uVar7;
  ushort uVar8;
  byte bVar9;
  byte bVar13;
  int iVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  longlong lVar21;
  undefined1 uVar22;
  uint uVar23;
  ulonglong uVar24;
  undefined4 *puVar25;
  uint uVar27;
  double dVar26;
  uint uVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  uint uVar32;
  byte bVar10;
  byte bVar11;
  byte bVar12;
  byte bVar14;
  byte bVar15;
  byte bVar16;
  
  lVar21 = FUN_1e5dd04de70(param_1,0x100);
  *param_2 = lVar21;
  if (param_3 - 95000U < 0x2711) {
    puVar25 = (undefined4 *)(lVar21 + 8);
    uVar23 = 8;
    do {
      uVar18 = uVar23 - 8;
      uVar19 = uVar23 - 4;
      uVar27 = uVar23 - 7;
      uVar28 = uVar23 - 6;
      uVar29 = uVar23 - 5;
      uVar20 = uVar23 + 4;
      uVar30 = uVar23 - 3;
      uVar31 = uVar23 - 2;
      uVar32 = uVar23 - 1;
      uVar1 = (ushort)uVar18 & 0xff;
      uVar3 = (ushort)uVar27 & 0xff;
      uVar5 = (ushort)uVar28 & 0xff;
      uVar7 = (ushort)uVar29 & 0xff;
      uVar2 = (ushort)uVar19 & 0xff;
      uVar4 = (ushort)uVar30 & 0xff;
      uVar6 = (ushort)uVar31 & 0xff;
      uVar8 = (ushort)uVar32 & 0xff;
      bVar9 = ((uVar18 & 0xff) != 0) * (uVar1 < 0x100) * (char)uVar18 - (0xff < uVar1);
      bVar10 = ((uVar27 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar27 - (0xff < uVar3);
      bVar11 = ((uVar28 & 0xff) != 0) * (uVar5 < 0x100) * (char)uVar28 - (0xff < uVar5);
      bVar12 = ((uVar29 & 0xff) != 0) * (uVar7 < 0x100) * (char)uVar29 - (0xff < uVar7);
      bVar13 = ((uVar19 & 0xff) != 0) * (uVar2 < 0x100) * (char)uVar19 - (0xff < uVar2);
      bVar14 = ((uVar30 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar30 - (0xff < uVar4);
      bVar15 = ((uVar31 & 0xff) != 0) * (uVar6 < 0x100) * (char)uVar31 - (0xff < uVar6);
      bVar16 = ((uVar32 & 0xff) != 0) * (uVar8 < 0x100) * (char)uVar32 - (0xff < uVar8);
      puVar25[-2] = CONCAT13((bVar12 != 0) * (bVar12 < 0x100) * bVar12 - (0xff < bVar12),
                             CONCAT12((bVar11 != 0) * (bVar11 < 0x100) * bVar11 - (0xff < bVar11),
                                      CONCAT11((bVar10 != 0) * (bVar10 < 0x100) * bVar10 -
                                               (0xff < bVar10),
                                               (bVar9 != 0) * (bVar9 < 0x100) * bVar9 -
                                               (0xff < bVar9))));
      puVar25[-1] = CONCAT13((bVar16 != 0) * (bVar16 < 0x100) * bVar16 - (0xff < bVar16),
                             CONCAT12((bVar15 != 0) * (bVar15 < 0x100) * bVar15 - (0xff < bVar15),
                                      CONCAT11((bVar14 != 0) * (bVar14 < 0x100) * bVar14 -
                                               (0xff < bVar14),
                                               (bVar13 != 0) * (bVar13 < 0x100) * bVar13 -
                                               (0xff < bVar13))));
      uVar18 = uVar23 + 1;
      uVar19 = uVar23 + 2;
      uVar27 = uVar23 + 3;
      uVar1 = (ushort)uVar23 & 0xff;
      uVar2 = (ushort)uVar18 & 0xff;
      uVar3 = (ushort)uVar19 & 0xff;
      uVar4 = (ushort)uVar27 & 0xff;
      uVar28 = uVar23 + 5;
      uVar29 = uVar23 + 6;
      uVar30 = uVar23 + 7;
      bVar9 = ((uVar23 & 0xff) != 0) * (uVar1 < 0x100) * (char)uVar23 - (0xff < uVar1);
      bVar10 = ((uVar18 & 0xff) != 0) * (uVar2 < 0x100) * (char)uVar18 - (0xff < uVar2);
      bVar11 = ((uVar19 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar19 - (0xff < uVar3);
      bVar12 = ((uVar27 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar27 - (0xff < uVar4);
      uVar1 = (ushort)uVar20 & 0xff;
      uVar2 = (ushort)uVar28 & 0xff;
      uVar3 = (ushort)uVar29 & 0xff;
      uVar4 = (ushort)uVar30 & 0xff;
      *puVar25 = CONCAT13((bVar12 != 0) * (bVar12 < 0x100) * bVar12 - (0xff < bVar12),
                          CONCAT12((bVar11 != 0) * (bVar11 < 0x100) * bVar11 - (0xff < bVar11),
                                   CONCAT11((bVar10 != 0) * (bVar10 < 0x100) * bVar10 -
                                            (0xff < bVar10),
                                            (bVar9 != 0) * (bVar9 < 0x100) * bVar9 - (0xff < bVar9))
                                  ));
      uVar18 = uVar23 + 8;
      bVar9 = ((uVar20 & 0xff) != 0) * (uVar1 < 0x100) * (char)uVar20 - (0xff < uVar1);
      bVar10 = ((uVar28 & 0xff) != 0) * (uVar2 < 0x100) * (char)uVar28 - (0xff < uVar2);
      bVar11 = ((uVar29 & 0xff) != 0) * (uVar3 < 0x100) * (char)uVar29 - (0xff < uVar3);
      bVar12 = ((uVar30 & 0xff) != 0) * (uVar4 < 0x100) * (char)uVar30 - (0xff < uVar4);
      puVar25[1] = CONCAT13((bVar12 != 0) * (bVar12 < 0x100) * bVar12 - (0xff < bVar12),
                            CONCAT12((bVar11 != 0) * (bVar11 < 0x100) * bVar11 - (0xff < bVar11),
                                     CONCAT11((bVar10 != 0) * (bVar10 < 0x100) * bVar10 -
                                              (0xff < bVar10),
                                              (bVar9 != 0) * (bVar9 < 0x100) * bVar9 -
                                              (0xff < bVar9))));
      puVar25 = puVar25 + 4;
      uVar23 = uVar23 + 0x10;
    } while (uVar18 < 0x100);
    return;
  }
  uVar24 = 0;
  do {
    iVar17 = (int)uVar24;
    if (iVar17 - 1U < 0xfe) {
      dVar26 = (double)FUN_1e5dd0d7ca0((double)iVar17 / 255.0);
      dVar26 = (double)FUN_1e5dd0d7be0(dVar26 * 255.0 + 0.5);
      uVar22 = (undefined1)(int)dVar26;
    }
    else {
      uVar22 = (undefined1)uVar24;
    }
    *(undefined1 *)(uVar24 + lVar21) = uVar22;
    uVar24 = (ulonglong)(iVar17 + 1U);
  } while (iVar17 + 1U < 0x100);
  return;
}

