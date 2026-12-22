/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd12be60
 * RVA: 0x52BE60
 * Ghidra symbol: FUN_1e5dd12be60
 * Signature: undefined FUN_1e5dd12be60(void)
 */

undefined8 FUN_1e5dd12be60(longlong param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint *puVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  ulonglong uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  uint uVar21;
  uint uVar22;
  uint uVar23;
  int iVar24;
  uint uVar25;
  undefined8 uVar26;
  longlong lVar27;
  ulonglong uVar28;
  char cVar29;
  uint *puVar30;
  undefined8 *puVar31;
  byte *pbVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong lVar35;
  ulonglong *puVar36;
  longlong lVar37;
  ulonglong *puVar38;
  ulonglong uVar39;
  ulonglong uVar40;
  longlong lVar41;
  int iVar42;
  undefined8 local_res8;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong uVar6;
  ulonglong uVar7;
  
  local_res8 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar26 = FUN_1e5dd12b960(param_1,&local_28,0x10,&local_28,&local_res8);
  if ((int)uVar26 == 0) {
    iVar42 = 2;
    *(char *)(param_1 + 0x1a1) = (char)uVar26;
    iVar24 = FUN_1e5dd128b60(2);
    if (iVar24 == 0) {
      cVar29 = *(char *)(param_1 + 0x1a1);
    }
    else {
      *(undefined1 *)(param_1 + 0x1a1) = 2;
      cVar29 = '\x02';
    }
    *(undefined8 *)(param_1 + 0xe0) = local_28;
    *(undefined8 *)(param_1 + 0xe8) = uStack_20;
    if (cVar29 != '\x02') {
      uVar25 = 4;
      *(undefined8 *)(param_1 + 0x60) = 0;
      *(undefined8 *)(param_1 + 0x68) = 0;
      do {
        puVar36 = (ulonglong *)(((longlong)(int)(uVar25 * 2) + 6) * 0x10 + param_1);
        puVar38 = (ulonglong *)(((ulonglong)uVar25 + 6) * 0x10 + param_1);
        uVar28 = puVar36[1];
        uVar33 = uVar28 >> 0x38 | (uVar28 & 0xff000000000000) >> 0x28;
        uVar39 = uVar33 | (uVar28 & 0xff0000000000) >> 0x18;
        uVar40 = uVar39 | (uVar28 & 0xff00000000) >> 8;
        uVar5 = uVar40 | (uVar28 & 0xff000000) << 8;
        uVar6 = uVar5 | (uVar28 & 0xff0000) << 0x18;
        uVar7 = uVar6 | (uVar28 & 0xff00) << 0x28;
        uVar8 = (uVar28 & 0xff) >> 1;
        puVar38[1] = uVar8 | ((uVar7 | uVar28 << 0x38) >> 1 & 0xff000000000000) >> 0x28 |
                     (uVar7 & 0x1fe0000000000) >> 0x19 | (uVar6 & 0x1fe00000000) >> 9 |
                     ((uVar5 & 0x1fe000000) >> 1) << 8 | ((uVar40 & 0x1fe0000) >> 1) << 0x18 |
                     ((uVar39 & 0x1fe00) >> 1) << 0x28 | ((uVar33 & 0x1fe) >> 1) << 0x38;
        *(byte *)(puVar38 + 1) = *(char *)((longlong)puVar36 + 7) << 7 | (byte)uVar8;
        uVar28 = *puVar36;
        uVar33 = uVar28 >> 0x38 | (uVar28 & 0xff000000000000) >> 0x28;
        uVar39 = uVar33 | (uVar28 & 0xff0000000000) >> 0x18;
        uVar40 = uVar39 | (uVar28 & 0xff00000000) >> 8;
        uVar5 = uVar40 | (uVar28 & 0xff000000) << 8;
        uVar6 = uVar5 | (uVar28 & 0xff0000) << 0x18;
        uVar7 = uVar6 | (uVar28 & 0xff00) << 0x28;
        uVar8 = (uVar28 & 0xff) >> 1;
        *puVar38 = uVar8 | ((uVar7 | uVar28 << 0x38) >> 1 & 0xff000000000000) >> 0x28 |
                   (uVar7 & 0x1fe0000000000) >> 0x19 | (uVar6 & 0x1fe00000000) >> 9 |
                   ((uVar5 & 0x1fe000000) >> 1) << 8 | ((uVar40 & 0x1fe0000) >> 1) << 0x18 |
                   ((uVar39 & 0x1fe00) >> 1) << 0x28 | ((uVar33 & 0x1fe) >> 1) << 0x38;
        uVar25 = uVar25 >> 1;
        *(byte *)puVar38 = -((*(byte *)((longlong)puVar36 + 0xf) & 1) != 0) & 0xe1U ^ (byte)uVar8;
      } while (uVar25 != 0);
      uVar28 = 8;
      do {
        uVar33 = *(ulonglong *)(param_1 + (uVar28 + 6) * 0x10);
        *(ulonglong *)(param_1 + (uVar28 + 6) * 0x10) =
             uVar33 >> 0x38 | (uVar33 & 0xff000000000000) >> 0x28 |
             (uVar33 & 0xff0000000000) >> 0x18 | (uVar33 & 0xff00000000) >> 8 |
             (uVar33 & 0xff000000) << 8 | (uVar33 & 0xff0000) << 0x18 | (uVar33 & 0xff00) << 0x28 |
             uVar33 << 0x38;
        uVar25 = (uint)uVar28 >> 1;
        uVar33 = *(ulonglong *)(param_1 + 0x68 + uVar28 * 0x10);
        *(ulonglong *)(param_1 + 0x68 + uVar28 * 0x10) =
             uVar33 >> 0x38 | (uVar33 & 0xff000000000000) >> 0x28 |
             (uVar33 & 0xff0000000000) >> 0x18 | (uVar33 & 0xff00000000) >> 8 |
             (uVar33 & 0xff000000) << 8 | (uVar33 & 0xff0000) << 0x18 | (uVar33 & 0xff00) << 0x28 |
             uVar33 << 0x38;
        uVar28 = (ulonglong)uVar25;
      } while (uVar25 != 0);
      do {
        lVar27 = (longlong)iVar42;
        if (1 < lVar27) {
          puVar36 = (ulonglong *)(param_1 + 0x70);
          lVar34 = (lVar27 + 6) * 0x10 + param_1;
          lVar35 = lVar27 + -1;
          lVar37 = lVar27 * 0x10;
          do {
            uVar28 = 0;
            puVar38 = puVar36;
            do {
              uVar28 = uVar28 + 8;
              puVar38[lVar27 * 2] =
                   *(ulonglong *)((lVar34 - (longlong)puVar36) + (longlong)puVar38) ^ *puVar38;
              puVar38 = puVar38 + 1;
            } while ((ulonglong)((8 - (longlong)puVar36) + (longlong)puVar38) < 0x11);
            uVar33 = 0x10 - uVar28;
            if (uVar28 < 0x10) {
              if (7 < uVar33) {
                uVar39 = lVar37 + 0xf + (longlong)puVar36;
                uVar40 = (longlong)puVar36 + uVar28 + lVar37;
                if (((uVar39 + lVar27 * -0x10 < uVar40) || (uVar39 < (longlong)puVar36 + uVar28)) &&
                   ((lVar34 + 0xfU < uVar40 || (uVar39 < uVar28 + lVar34)))) {
                  if (uVar33 < 0x40) {
LAB_1e5dd12c11f:
                    puVar31 = (undefined8 *)((longlong)puVar36 + uVar28);
                    do {
                      uVar26 = *(undefined8 *)((longlong)puVar31 + (lVar34 - (longlong)puVar36));
                      uVar28 = uVar28 + 8;
                      uVar4 = *puVar31;
                      puVar31 = puVar31 + 1;
                      puVar31[lVar27 * 2 + -1] =
                           CONCAT44((uint)((ulonglong)uVar26 >> 0x20) ^
                                    (uint)((ulonglong)uVar4 >> 0x20),(uint)uVar26 ^ (uint)uVar4);
                    } while (uVar28 < 0x10);
                  }
                  else {
                    lVar41 = lVar34 - (longlong)puVar36;
                    puVar30 = (uint *)((longlong)puVar36 + uVar28 + 0x10);
                    do {
                      uVar25 = puVar30[-3];
                      uVar9 = puVar30[-2];
                      uVar10 = puVar30[-1];
                      uVar28 = uVar28 + 0x40;
                      puVar2 = (uint *)((longlong)puVar30 + lVar41 + -0x10);
                      uVar11 = puVar2[1];
                      uVar12 = puVar2[2];
                      uVar13 = puVar2[3];
                      puVar1 = (uint *)((longlong)puVar30 + lVar41);
                      uVar14 = *puVar1;
                      uVar15 = puVar1[1];
                      uVar16 = puVar1[2];
                      uVar17 = puVar1[3];
                      puVar1 = puVar30 + 0x10;
                      uVar18 = *puVar30;
                      uVar19 = puVar30[1];
                      uVar20 = puVar30[2];
                      uVar21 = puVar30[3];
                      puVar3 = puVar1 + lVar27 * 4 + -0x14;
                      *puVar3 = *puVar2 ^ puVar30[-4];
                      puVar3[1] = uVar11 ^ uVar25;
                      puVar3[2] = uVar12 ^ uVar9;
                      puVar3[3] = uVar13 ^ uVar10;
                      uVar25 = puVar30[4];
                      uVar9 = puVar30[5];
                      uVar10 = puVar30[6];
                      uVar11 = puVar30[7];
                      puVar2 = (uint *)((longlong)puVar30 + lVar41 + 0x10);
                      uVar12 = *puVar2;
                      uVar13 = puVar2[1];
                      uVar22 = puVar2[2];
                      uVar23 = puVar2[3];
                      puVar2 = puVar1 + lVar27 * 4 + -0x10;
                      *puVar2 = uVar14 ^ uVar18;
                      puVar2[1] = uVar15 ^ uVar19;
                      puVar2[2] = uVar16 ^ uVar20;
                      puVar2[3] = uVar17 ^ uVar21;
                      uVar14 = puVar30[8];
                      uVar15 = puVar30[9];
                      uVar16 = puVar30[10];
                      uVar17 = puVar30[0xb];
                      puVar30 = (uint *)((longlong)puVar30 + lVar41 + 0x20);
                      uVar18 = *puVar30;
                      uVar19 = puVar30[1];
                      uVar20 = puVar30[2];
                      uVar21 = puVar30[3];
                      puVar30 = puVar1 + lVar27 * 4 + -0xc;
                      *puVar30 = uVar12 ^ uVar25;
                      puVar30[1] = uVar13 ^ uVar9;
                      puVar30[2] = uVar22 ^ uVar10;
                      puVar30[3] = uVar23 ^ uVar11;
                      puVar30 = puVar1 + lVar27 * 4 + -8;
                      *puVar30 = uVar18 ^ uVar14;
                      puVar30[1] = uVar19 ^ uVar15;
                      puVar30[2] = uVar20 ^ uVar16;
                      puVar30[3] = uVar21 ^ uVar17;
                      puVar30 = puVar1;
                    } while (uVar28 < 0x10 - (ulonglong)((uint)uVar33 & 0x3f));
                    if (7 < ((byte)uVar33 & 0x3f)) goto LAB_1e5dd12c11f;
                  }
                  if (0xf < uVar28) goto LAB_1e5dd12c195;
                }
              }
              pbVar32 = (byte *)((longlong)puVar36 + uVar28);
              lVar41 = 0x10 - uVar28;
              do {
                pbVar32[lVar37] = pbVar32[lVar34 - (longlong)puVar36] ^ *pbVar32;
                pbVar32 = pbVar32 + 1;
                lVar41 = lVar41 + -1;
              } while (lVar41 != 0);
            }
LAB_1e5dd12c195:
            puVar36 = puVar36 + 2;
            lVar35 = lVar35 + -1;
          } while (lVar35 != 0);
        }
        iVar42 = iVar42 * 2;
      } while (iVar42 < 0x10);
    }
    uVar26 = 0;
  }
  return uVar26;
}

