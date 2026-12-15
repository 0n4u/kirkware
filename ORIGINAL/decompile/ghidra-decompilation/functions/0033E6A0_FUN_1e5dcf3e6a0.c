/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3e6a0
 * RVA: 0x33E6A0
 * Ghidra symbol: FUN_1e5dcf3e6a0
 * Signature: undefined FUN_1e5dcf3e6a0(void)
 */

undefined8 * FUN_1e5dcf3e6a0(longlong *param_1,longlong param_2,undefined4 *param_3)

{
  ulonglong uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  lVar11 = *param_1;
  lVar8 = param_1[1] - lVar11 >> 6;
  if (lVar8 == 0x3ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar10 = param_1[2] - lVar11 >> 6;
  uVar1 = lVar8 + 1;
  if (0x3ffffffffffffff - (uVar10 >> 1) < uVar10) {
    uVar12 = 0x3ffffffffffffff;
  }
  else {
    uVar10 = (uVar10 >> 1) + uVar10;
    uVar12 = uVar1;
    if (uVar1 <= uVar10) {
      uVar12 = uVar10;
    }
    if (0x3ffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar9 = (undefined8 *)FUN_1e5dcc108e0(uVar12 << 6);
  puVar13 = (undefined8 *)((param_2 - lVar11 & 0xffffffffffffffc0U) + (longlong)puVar9);
  *puVar13 = 0;
  puVar13[1] = 0;
  puVar13[2] = 0;
  puVar13[3] = 0;
  uVar5 = param_3[1];
  uVar6 = param_3[2];
  uVar7 = param_3[3];
  *(undefined4 *)puVar13 = *param_3;
  *(undefined4 *)((longlong)puVar13 + 4) = uVar5;
  *(undefined4 *)(puVar13 + 1) = uVar6;
  *(undefined4 *)((longlong)puVar13 + 0xc) = uVar7;
  uVar5 = param_3[5];
  uVar6 = param_3[6];
  uVar7 = param_3[7];
  *(undefined4 *)(puVar13 + 2) = param_3[4];
  *(undefined4 *)((longlong)puVar13 + 0x14) = uVar5;
  *(undefined4 *)(puVar13 + 3) = uVar6;
  *(undefined4 *)((longlong)puVar13 + 0x1c) = uVar7;
  *(undefined1 *)param_3 = 0;
  *(undefined8 *)(param_3 + 4) = 0;
  *(undefined8 *)(param_3 + 6) = 0xf;
  uVar2 = *(undefined8 *)(param_3 + 0xc);
  uVar3 = *(undefined8 *)(param_3 + 10);
  uVar4 = *(undefined8 *)(param_3 + 8);
  *(undefined8 *)(param_3 + 0xc) = 0;
  *(undefined8 *)(param_3 + 10) = 0;
  *(undefined8 *)(param_3 + 8) = 0;
  puVar13[4] = uVar4;
  puVar13[5] = uVar3;
  puVar13[6] = uVar2;
  *(undefined1 *)(puVar13 + 7) = *(undefined1 *)(param_3 + 0xe);
  lVar11 = param_1[1];
  lVar8 = *param_1;
  puVar14 = puVar9;
  if (param_2 != lVar11) {
    FUN_1e5dceeb450(*param_1,param_2,puVar9);
    lVar11 = param_1[1];
    puVar14 = puVar13 + 8;
    lVar8 = param_2;
  }
  FUN_1e5dceeb450(lVar8,lVar11,puVar14);
  FUN_1e5dceef3d0(param_1,puVar9,uVar1,uVar12);
  return puVar13;
}

