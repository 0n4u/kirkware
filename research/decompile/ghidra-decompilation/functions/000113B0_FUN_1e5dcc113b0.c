/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc113b0
 * RVA: 0x113B0
 * Ghidra symbol: FUN_1e5dcc113b0
 * Signature: undefined FUN_1e5dcc113b0(void)
 */

void FUN_1e5dcc113b0(undefined8 param_1,ulonglong param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  size_t sVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  longlong *plVar13;
  longlong *_Buf2;
  longlong lVar14;
  undefined8 *puVar15;
  
  puVar8 = DAT_1e5dd76bc28;
  for (lVar14 = 0x3f; 0xfffffffffffffffU >> lVar14 == 0; lVar14 = lVar14 + -1) {
  }
  if ((ulonglong)(1L << ((byte)lVar14 & 0x3f)) < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dd09d640("invalid hash bucket count");
  }
  uVar10 = param_2 - 1 | 1;
  lVar14 = 0x3f;
  if (uVar10 != 0) {
    for (; uVar10 >> lVar14 == 0; lVar14 = lVar14 + -1) {
    }
  }
  lVar14 = 1L << ((char)lVar14 + 1U & 0x3f);
  FUN_1e5dcc11280(&DAT_1e5dd76bc38,lVar14 * 2,DAT_1e5dd76bc28);
  DAT_1e5dd76bc58 = lVar14;
  uVar10 = lVar14 - 1;
  puVar7 = (undefined8 *)*DAT_1e5dd76bc28;
joined_r0x01e5dcc11432:
  do {
    while( true ) {
      if (puVar7 == puVar8) {
        DAT_1e5dd76bc50 = uVar10;
        return;
      }
      puVar1 = (undefined8 *)*puVar7;
      DAT_1e5dd76bc50 = uVar10;
      uVar11 = FUN_1e5dcc0f4e0();
      puVar15 = (undefined8 *)(DAT_1e5dd76bc38 + (uVar11 & uVar10) * 0x10);
      if ((undefined8 *)*puVar15 != puVar8) break;
      *puVar15 = puVar7;
      puVar15[1] = puVar7;
      uVar10 = DAT_1e5dd76bc50;
      puVar7 = puVar1;
    }
    plVar2 = (longlong *)puVar15[1];
    lVar14 = puVar7[2];
    if (lVar14 != plVar2[2]) {
LAB_1e5dcc114ef:
      plVar13 = (longlong *)*puVar15;
      do {
        do {
          if (plVar13 == plVar2) {
            puVar12 = (undefined8 *)puVar7[1];
            *puVar12 = puVar1;
            puVar4 = (undefined8 *)puVar1[1];
            *puVar4 = plVar2;
            puVar5 = (undefined8 *)plVar2[1];
            *puVar5 = puVar7;
            plVar2[1] = (longlong)puVar4;
            puVar1[1] = puVar12;
            puVar7[1] = puVar5;
            *puVar15 = puVar7;
            uVar10 = DAT_1e5dd76bc50;
            puVar7 = puVar1;
            goto joined_r0x01e5dcc11432;
          }
          plVar2 = (longlong *)plVar2[1];
        } while (lVar14 != plVar2[2]);
        puVar12 = puVar7 + 3;
        _Buf2 = plVar2 + 3;
        if (0xf < (ulonglong)plVar2[6]) {
          _Buf2 = (longlong *)*_Buf2;
        }
        sVar3 = puVar7[5];
        if (0xf < (ulonglong)puVar7[6]) {
          puVar12 = (undefined8 *)*puVar12;
        }
      } while ((sVar3 != plVar2[5]) ||
              ((sVar3 != 0 && (iVar9 = memcmp(puVar12,_Buf2,sVar3), iVar9 != 0))));
      lVar14 = *plVar2;
      puVar15 = (undefined8 *)puVar7[1];
      *puVar15 = puVar1;
      plVar2 = (longlong *)puVar1[1];
      *plVar2 = lVar14;
      puVar12 = *(undefined8 **)(lVar14 + 8);
      *puVar12 = puVar7;
      *(longlong **)(lVar14 + 8) = plVar2;
      puVar1[1] = puVar15;
      puVar7[1] = puVar12;
      uVar10 = DAT_1e5dd76bc50;
      puVar7 = puVar1;
      goto joined_r0x01e5dcc11432;
    }
    puVar12 = puVar7 + 3;
    plVar13 = plVar2 + 3;
    if (0xf < (ulonglong)plVar2[6]) {
      plVar13 = (longlong *)*plVar13;
    }
    sVar3 = puVar7[5];
    if (0xf < (ulonglong)puVar7[6]) {
      puVar12 = (undefined8 *)*puVar12;
    }
    if ((sVar3 != plVar2[5]) ||
       ((sVar3 != 0 && (iVar9 = memcmp(puVar12,plVar13,sVar3), iVar9 != 0)))) goto LAB_1e5dcc114ef;
    puVar12 = (undefined8 *)*plVar2;
    if (puVar12 != puVar7) {
      puVar4 = (undefined8 *)puVar7[1];
      *puVar4 = puVar1;
      puVar5 = (undefined8 *)puVar1[1];
      *puVar5 = puVar12;
      puVar6 = (undefined8 *)puVar12[1];
      *puVar6 = puVar7;
      puVar12[1] = puVar5;
      puVar1[1] = puVar4;
      puVar7[1] = puVar6;
    }
    puVar15[1] = puVar7;
    uVar10 = DAT_1e5dd76bc50;
    puVar7 = puVar1;
  } while( true );
}

