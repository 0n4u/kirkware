/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcd4a010
 * RVA: 0x14A010
 * Ghidra symbol: thunk_FUN_1e5dcd4a740
 * Signature: undefined thunk_FUN_1e5dcd4a740(void)
 */

longlong thunk_FUN_1e5dcd4a740(longlong *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  
  puVar7 = (undefined8 *)param_1[1];
  if (puVar7 != (undefined8 *)param_1[2]) {
    *puVar7 = *param_2;
    *(undefined4 *)(puVar7 + 1) = *(undefined4 *)(param_2 + 1);
    lVar5 = param_1[1];
    param_1[1] = lVar5 + 0xc;
    return lVar5;
  }
  lVar5 = (longlong)puVar7 - *param_1;
  lVar5 = lVar5 / 6 + (lVar5 >> 0x3f);
  lVar5 = (lVar5 >> 1) - (lVar5 >> 0x3f);
  if (lVar5 == 0x1555555555555555) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar8 = (param_1[2] - *param_1 >> 2) * -0x5555555555555555;
  uVar1 = lVar5 + 1;
  uVar3 = 0x1555555555555555 - (uVar8 >> 1);
  if (uVar8 < uVar3 || uVar8 - uVar3 == 0) {
    uVar8 = (uVar8 >> 1) + uVar8;
    uVar3 = uVar1;
    if (uVar1 <= uVar8) {
      uVar3 = uVar8;
    }
    if (0x1555555555555555 < uVar3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  else {
    uVar3 = 0x1555555555555555;
  }
  lVar4 = FUN_1e5dcc108e0(uVar3 * 0xc);
  *(undefined8 *)(lVar4 + lVar5 * 0xc) = *param_2;
  lVar5 = lVar4 + lVar5 * 0xc;
  *(undefined4 *)(lVar5 + 8) = *(undefined4 *)(param_2 + 1);
  puVar2 = (undefined8 *)*param_1;
  if (puVar7 == (undefined8 *)param_1[1]) {
    lVar9 = param_1[1] - (longlong)puVar2;
    lVar6 = lVar4;
    puVar7 = puVar2;
  }
  else {
    FUN_1e5dd16b4d0(lVar4,puVar2,(longlong)puVar7 - (longlong)puVar2);
    lVar6 = lVar5 + 0xc;
    lVar9 = param_1[1] - (longlong)puVar7;
  }
  FUN_1e5dd16b4d0(lVar6,puVar7,lVar9);
  FUN_1e5dcd4ad20(param_1,lVar4,uVar1,uVar3);
  return lVar5;
}

