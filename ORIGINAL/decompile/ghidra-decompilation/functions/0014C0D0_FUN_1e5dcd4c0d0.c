/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4c0d0
 * RVA: 0x14C0D0
 * Ghidra symbol: FUN_1e5dcd4c0d0
 * Signature: undefined FUN_1e5dcd4c0d0(void)
 */

/* WARNING: Removing unreachable block (ram,0x01e5dcd4c18e) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd4c19b) */
/* WARNING: Removing unreachable block (ram,0x01e5dcd4c1a0) */

undefined4 * FUN_1e5dcd4c0d0(undefined4 *param_1)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  
  *param_1 = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  lVar4 = FUN_1e5dd09bee4(0x58);
  *(longlong *)lVar4 = lVar4;
  *(longlong *)(lVar4 + 8) = lVar4;
  *(longlong *)(param_1 + 2) = lVar4;
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 7;
  *(undefined8 *)(param_1 + 0xe) = 8;
  *param_1 = 0x3f800000;
  uVar3 = *(undefined8 *)(param_1 + 2);
  puVar5 = (undefined8 *)FUN_1e5dd09bee4(0x80);
  if (*(longlong *)(param_1 + 10) - *(longlong *)(param_1 + 6) >> 3 != 0) {
    FUN_1e5dcc11350();
  }
  *(undefined8 **)(param_1 + 6) = puVar5;
  puVar2 = puVar5 + 0x10;
  *(undefined8 **)(param_1 + 8) = puVar2;
  *(undefined8 **)(param_1 + 10) = puVar2;
  puVar8 = DAT_1e5dd76b530;
  for (; DAT_1e5dd76b530 = puVar8, puVar5 != puVar2; puVar5 = puVar5 + 1) {
    *puVar5 = uVar3;
    puVar8 = DAT_1e5dd76b530;
  }
  if (puVar8 == DAT_1e5dd76b538) {
    lVar4 = (longlong)puVar8 - (longlong)DAT_1e5dd76b528 >> 3;
    if (lVar4 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = lVar4 + 1;
    uVar7 = (longlong)DAT_1e5dd76b538 - (longlong)DAT_1e5dd76b528 >> 3;
    if (0x1fffffffffffffff - (uVar7 >> 1) < uVar7) {
      uVar9 = 0x1fffffffffffffff;
    }
    else {
      uVar7 = (uVar7 >> 1) + uVar7;
      uVar9 = uVar1;
      if (uVar1 <= uVar7) {
        uVar9 = uVar7;
      }
      if (0x1fffffffffffffff < uVar9) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
    }
    lVar6 = FUN_1e5dcc108e0(uVar9 * 8);
    *(undefined4 **)(lVar6 + lVar4 * 8) = param_1;
    if (puVar8 == DAT_1e5dd76b530) {
      lVar10 = (longlong)DAT_1e5dd76b530 - (longlong)DAT_1e5dd76b528;
      lVar4 = lVar6;
      puVar8 = DAT_1e5dd76b528;
    }
    else {
      FUN_1e5dd16b4d0(lVar6,DAT_1e5dd76b528,(longlong)puVar8 - (longlong)DAT_1e5dd76b528);
      lVar10 = (longlong)DAT_1e5dd76b530 - (longlong)puVar8;
      lVar4 = lVar6 + (lVar4 + 1) * 8;
    }
    FUN_1e5dd16b4d0(lVar4,puVar8,lVar10);
    FUN_1e5dcc50890(&DAT_1e5dd76b528,lVar6,uVar1,uVar9);
  }
  else {
    *puVar8 = param_1;
    DAT_1e5dd76b530 = DAT_1e5dd76b530 + 1;
  }
  FUN_1e5dcd4bc50(param_1);
  return param_1;
}

