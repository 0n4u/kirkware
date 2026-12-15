/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfc2e90
 * RVA: 0x3C2E90
 * Ghidra symbol: FUN_1e5dcfc2e90
 * Signature: undefined FUN_1e5dcfc2e90(void)
 */

short FUN_1e5dcfc2e90(longlong param_1,uint *param_2)

{
  longlong lVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  uint uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  uint uVar11;
  short sVar12;
  uint uVar13;
  
  sVar12 = 0;
  uVar5 = *param_2 + 1;
  if (0xffff < uVar5) {
    *param_2 = 0;
    return 0;
  }
  puVar3 = (undefined1 *)(*(longlong *)(param_1 + 0x18) + 0x206);
  lVar1 = *(longlong *)(param_1 + 0x18) + 6;
LAB_1e5dcfc2ed2:
  do {
    if (uVar5 >> 8 == 0) {
      uVar6 = (ulonglong)((uVar5 & 0xff) * 2);
      puVar9 = puVar3;
      if (CONCAT11(*(undefined1 *)(uVar6 + lVar1),*(undefined1 *)(uVar6 + 1 + lVar1)) == 0) {
LAB_1e5dcfc2f21:
        if (puVar9 != (undefined1 *)0x0) {
          uVar7 = (uint)CONCAT11(*puVar9,puVar9[1]);
          uVar13 = (uint)CONCAT11(puVar9[2],puVar9[3]);
          uVar8 = uVar5 & 0xff;
          if ((uVar7 + uVar13 <= uVar8) && (uVar5 < 0x100)) {
            uVar5 = 0x100;
            goto LAB_1e5dcfc2ed2;
          }
          if (CONCAT11(puVar9[6],puVar9[7]) == 0) {
            if (uVar5 == 0x100) goto LAB_1e5dcfc2f98;
          }
          else {
            uVar4 = uVar7;
            uVar11 = 0;
            if (uVar7 <= uVar8) {
              uVar4 = uVar8;
              uVar11 = uVar8 - uVar7;
            }
            uVar5 = (uVar5 & 0xffffff00) + uVar4;
            if (uVar11 < uVar13) {
              puVar10 = puVar9 + (ulonglong)((uint)CONCAT11(puVar9[6],puVar9[7]) + uVar11 * 2) + 5;
              do {
                puVar2 = puVar10 + 1;
                puVar10 = puVar10 + 2;
                if ((CONCAT11(*puVar2,*puVar10) != 0) &&
                   (sVar12 = CONCAT11(*puVar2,*puVar10) + CONCAT11(puVar9[4],puVar9[5]), sVar12 != 0
                   )) {
                  *param_2 = uVar5;
                  return sVar12;
                }
                uVar11 = uVar11 + 1;
                uVar5 = uVar5 + 1;
              } while (uVar11 < uVar13);
            }
            if (CONCAT11(puVar9[2],puVar9[3]) != 0) {
              uVar5 = uVar5 - 1;
            }
          }
        }
      }
    }
    else {
      uVar6 = (ulonglong)((uVar5 >> 8) * 2);
      puVar9 = puVar3 + ((ulonglong)
                         CONCAT11(*(undefined1 *)(uVar6 + lVar1),*(undefined1 *)(uVar6 + 1 + lVar1))
                        & 0xfffffffffffffff8);
      if (puVar3 + ((ulonglong)
                    CONCAT11(*(undefined1 *)(uVar6 + lVar1),*(undefined1 *)(uVar6 + 1 + lVar1)) &
                   0xfffffffffffffff8) != puVar3) goto LAB_1e5dcfc2f21;
    }
    if (uVar5 < 0x100) {
      uVar5 = uVar5 + 1;
    }
    else {
      uVar5 = (uVar5 & 0xffffff00) + 0x100;
    }
    if (0xffff < uVar5) {
LAB_1e5dcfc2f98:
      *param_2 = 0;
      return sVar12;
    }
  } while( true );
}

