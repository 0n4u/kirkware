/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfca270
 * RVA: 0x3CA270
 * Ghidra symbol: FUN_1e5dcfca270
 * Signature: undefined FUN_1e5dcfca270(void)
 */

ulonglong FUN_1e5dcfca270(longlong param_1,undefined8 param_2)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  longlong lVar3;
  ushort uVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  undefined1 *puVar13;
  undefined1 *puVar14;
  uint uVar15;
  uint uVar16;
  uint local_res8 [2];
  
  uVar10 = 0;
  uVar16 = 0;
  uVar6 = (**(code **)(param_1 + 0x2a0))(param_1,0x6b65726e,param_2,local_res8);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  if (local_res8[0] < 4) {
    return 0x8e;
  }
  uVar6 = FUN_1e5dcf79fb0(param_2,local_res8[0],param_1 + 0x490);
  if ((int)uVar6 != 0) {
    return uVar6;
  }
  lVar3 = *(longlong *)(param_1 + 0x490);
  *(uint *)(param_1 + 0x498) = local_res8[0];
  puVar2 = (undefined1 *)(lVar3 + (ulonglong)local_res8[0]);
  uVar4 = CONCAT11(*(undefined1 *)(lVar3 + 2),*(undefined1 *)(lVar3 + 3));
  uVar11 = (uint)uVar4;
  if (uVar11 < 0x21) {
    uVar9 = 0;
    if (uVar4 == 0) goto LAB_1e5dcfca455;
  }
  else {
    uVar11 = 0x20;
  }
  uVar15 = 1;
  uVar9 = 0;
  puVar13 = (undefined1 *)(lVar3 + 4);
  do {
    if (puVar2 < puVar13 + 6) break;
    if (CONCAT11(puVar13[2],puVar13[3]) < 0xf) break;
    puVar14 = puVar13 + (uint)CONCAT11(puVar13[2],puVar13[3]);
    if (puVar2 < puVar13 + (uint)CONCAT11(puVar13[2],puVar13[3])) {
      puVar14 = puVar2;
    }
    if (((CONCAT11(puVar13[4],puVar13[5]) < 0x100) && ((puVar13[5] & 3) == 1)) &&
       (puVar1 = puVar13 + 0xe, puVar1 <= puVar14)) {
      uVar7 = (uint)CONCAT11(puVar13[6],puVar13[7]);
      if ((longlong)puVar14 - (longlong)puVar1 < (longlong)(ulonglong)(uVar7 * 6)) {
        uVar7 = (uint)(((longlong)puVar14 - (longlong)puVar1) / 6);
      }
      uVar10 = uVar10 | uVar15;
      if (uVar7 != 0) {
        iVar12 = uVar7 - 1;
        if (iVar12 != 0) {
          puVar8 = puVar13 + 0x15;
          uVar7 = CONCAT31(CONCAT21(CONCAT11(*puVar1,puVar13[0xf]),puVar13[0x10]),puVar13[0x11]);
          do {
            uVar5 = CONCAT31(CONCAT21(CONCAT11(puVar8[-1],*puVar8),puVar8[1]),puVar8[2]);
            if (uVar5 < uVar7) goto LAB_1e5dcfca443;
            puVar8 = puVar8 + 6;
            iVar12 = iVar12 + -1;
            uVar7 = uVar5;
          } while (iVar12 != 0);
        }
        uVar16 = uVar16 | uVar15;
      }
    }
LAB_1e5dcfca443:
    uVar9 = uVar9 + 1;
    uVar15 = uVar15 << 1 | (uint)((int)uVar15 < 0);
    puVar13 = puVar14;
  } while (uVar9 < uVar11);
LAB_1e5dcfca455:
  *(uint *)(param_1 + 0x49c) = uVar9;
  *(uint *)(param_1 + 0x4a0) = uVar10;
  *(uint *)(param_1 + 0x4a4) = uVar16;
  return uVar6 & 0xffffffff;
}

