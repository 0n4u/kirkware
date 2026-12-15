/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd09790
 * RVA: 0x109790
 * Ghidra symbol: FUN_1e5dcd09790
 * Signature: undefined FUN_1e5dcd09790(void)
 */

undefined4 * FUN_1e5dcd09790(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  longlong *local_58;
  undefined4 *local_50;
  ulonglong local_48;
  undefined4 *local_40;
  undefined4 *local_38;
  
  lVar15 = *param_1;
  lVar11 = (param_1[1] - lVar15 >> 3) * 0x6db6db6db6db6db7;
  if (lVar11 == 0x492492492492492) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar11 + 1;
  uVar14 = (param_1[2] - lVar15 >> 3) * 0x6db6db6db6db6db7;
  uVar12 = 0x492492492492492 - (uVar14 >> 1);
  if (uVar14 < uVar12 || uVar14 - uVar12 == 0) {
    uVar14 = (uVar14 >> 1) + uVar14;
    uVar12 = uVar1;
    if (uVar1 <= uVar14) {
      uVar12 = uVar14;
    }
    if (0x492492492492492 < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar12 = 0x492492492492492;
  }
  puVar13 = (undefined4 *)FUN_1e5dcc108e0(uVar12 * 0x38);
  puVar16 = puVar13 + ((param_2 - lVar15) / 0x38) * 0xe;
  puVar2 = puVar16 + 0xe;
  uVar3 = *param_3;
  uVar4 = param_3[1];
  uVar5 = param_3[2];
  uVar6 = param_3[3];
  uVar7 = param_3[4];
  uVar8 = param_3[5];
  uVar9 = param_3[6];
  uVar10 = param_3[7];
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  *puVar16 = 0;
  *(undefined ***)(puVar16 + 2) = &PTR_FUN_1e5dd267560;
  puVar16[4] = uVar3;
  puVar16[5] = uVar4;
  puVar16[6] = uVar5;
  puVar16[7] = uVar6;
  puVar16[8] = uVar7;
  puVar16[9] = uVar8;
  puVar16[10] = uVar9;
  puVar16[0xb] = uVar10;
  lVar11 = param_1[1];
  lVar15 = *param_1;
  puVar17 = puVar13;
  local_58 = param_1;
  local_50 = puVar13;
  local_48 = uVar12;
  local_40 = puVar16;
  local_38 = puVar2;
  if (param_2 != lVar11) {
    FUN_1e5dcd0b3d0(lVar15,param_2,puVar13,param_1);
    lVar11 = param_1[1];
    lVar15 = param_2;
    puVar17 = puVar2;
    local_40 = puVar13;
  }
  FUN_1e5dcd0b3d0(lVar15,lVar11,puVar17,param_1);
  local_50 = (undefined4 *)0x0;
  FUN_1e5dcd0e030(param_1,puVar13,uVar1,uVar12);
  FUN_1e5dcd10980(&local_58);
  return puVar16;
}

