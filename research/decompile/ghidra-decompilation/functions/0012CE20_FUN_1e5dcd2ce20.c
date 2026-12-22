/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd2ce20
 * RVA: 0x12CE20
 * Ghidra symbol: FUN_1e5dcd2ce20
 * Signature: undefined FUN_1e5dcd2ce20(void)
 */

undefined8 * FUN_1e5dcd2ce20(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  
  lVar11 = *param_1;
  lVar10 = (param_2 - lVar11) / 6 + (param_2 - lVar11 >> 0x3f);
  lVar6 = (param_1[1] - lVar11 >> 5) * -0x5555555555555555;
  if (lVar6 == 0x2aaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar9 = (param_1[2] - lVar11 >> 5) * -0x5555555555555555;
  uVar1 = lVar6 + 1;
  uVar7 = 0x2aaaaaaaaaaaaaa - (uVar9 >> 1);
  if (uVar9 < uVar7 || uVar9 - uVar7 == 0) {
    uVar9 = (uVar9 >> 1) + uVar9;
    uVar7 = uVar1;
    if (uVar1 <= uVar9) {
      uVar7 = uVar9;
    }
    if (0x2aaaaaaaaaaaaaa < uVar7) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar7 = 0x2aaaaaaaaaaaaaa;
  }
  puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar7 * 0x60);
  puVar12 = puVar8 + ((lVar10 >> 4) - (lVar10 >> 0x3f)) * 0xc;
  *puVar12 = 0;
  puVar12[1] = 0;
  puVar12[2] = 0;
  puVar12[3] = 0;
  uVar5 = param_3[1];
  *puVar12 = *param_3;
  puVar12[1] = uVar5;
  uVar5 = param_3[3];
  puVar12[2] = param_3[2];
  puVar12[3] = uVar5;
  param_3[3] = 0xf;
  *(undefined1 *)param_3 = 0;
  param_3[2] = 0;
  puVar12[4] = 0;
  puVar12[5] = 0;
  puVar12[6] = 0;
  puVar12[7] = 0;
  uVar5 = param_3[5];
  puVar12[4] = param_3[4];
  puVar12[5] = uVar5;
  uVar5 = param_3[7];
  puVar12[6] = param_3[6];
  puVar12[7] = uVar5;
  param_3[7] = 0xf;
  *(undefined1 *)(param_3 + 4) = 0;
  param_3[6] = 0;
  puVar12[8] = 0;
  puVar12[9] = 0;
  puVar12[10] = 0;
  puVar12[0xb] = 0;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x44);
  uVar3 = *(undefined4 *)(param_3 + 9);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x4c);
  *(undefined4 *)(puVar12 + 8) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)((longlong)puVar12 + 0x44) = uVar2;
  *(undefined4 *)(puVar12 + 9) = uVar3;
  *(undefined4 *)((longlong)puVar12 + 0x4c) = uVar4;
  uVar2 = *(undefined4 *)((longlong)param_3 + 0x54);
  uVar3 = *(undefined4 *)(param_3 + 0xb);
  uVar4 = *(undefined4 *)((longlong)param_3 + 0x5c);
  *(undefined4 *)(puVar12 + 10) = *(undefined4 *)(param_3 + 10);
  *(undefined4 *)((longlong)puVar12 + 0x54) = uVar2;
  *(undefined4 *)(puVar12 + 0xb) = uVar3;
  *(undefined4 *)((longlong)puVar12 + 0x5c) = uVar4;
  *(undefined1 *)(param_3 + 8) = 0;
  param_3[10] = 0;
  param_3[0xb] = 0xf;
  lVar11 = param_1[1];
  lVar6 = *param_1;
  puVar13 = puVar8;
  if (param_2 != lVar11) {
    FUN_1e5dcd2cd20(*param_1,param_2,puVar8);
    lVar11 = param_1[1];
    puVar8 = puVar12 + 0xc;
    lVar6 = param_2;
  }
  FUN_1e5dcd2cd20(lVar6,lVar11,puVar8);
  FUN_1e5dcd2d430(param_1,puVar13,uVar1,uVar7);
  return puVar12;
}

