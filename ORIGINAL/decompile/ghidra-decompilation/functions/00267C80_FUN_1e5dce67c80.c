/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce67c80
 * RVA: 0x267C80
 * Ghidra symbol: FUN_1e5dce67c80
 * Signature: undefined FUN_1e5dce67c80(void)
 */

undefined8 * FUN_1e5dce67c80(longlong *param_1,undefined8 *param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  int *piVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  
  lVar5 = *param_1;
  lVar9 = ((longlong)param_2 - lVar5) / 6 + ((longlong)param_2 - lVar5 >> 0x3f);
  uVar10 = 0xaaaaaaaaaaaaaaa;
  lVar11 = (param_1[1] - lVar5) / 0x18;
  if (lVar11 == 0xaaaaaaaaaaaaaaa) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar11 + 1;
  uVar3 = (param_1[2] - lVar5) / 0x18;
  if (uVar3 <= 0xaaaaaaaaaaaaaaa - (uVar3 >> 1)) {
    uVar3 = (uVar3 >> 1) + uVar3;
    uVar10 = uVar1;
    if (uVar1 <= uVar3) {
      uVar10 = uVar3;
    }
    if (0xaaaaaaaaaaaaaaa < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
  }
  puVar8 = (undefined8 *)FUN_1e5dcc108e0(uVar10 * 0x18);
  puVar4 = puVar8 + ((lVar9 >> 2) - (lVar9 >> 0x3f)) * 3;
  *puVar4 = 0;
  puVar4[1] = 0;
  if (param_3[1] != 0) {
    LOCK();
    piVar2 = (int *)(param_3[1] + 8);
    *piVar2 = *piVar2 + 1;
    UNLOCK();
  }
  *puVar4 = *param_3;
  puVar4[1] = param_3[1];
  *(undefined4 *)(puVar4 + 2) = *(undefined4 *)(param_3 + 2);
  puVar6 = (undefined8 *)param_1[1];
  puVar12 = (undefined8 *)*param_1;
  puVar7 = puVar8;
  if (param_2 == puVar6) {
    for (; puVar12 != puVar6; puVar12 = puVar12 + 3) {
      *puVar7 = 0;
      puVar7[1] = 0;
      if (puVar12[1] != 0) {
        LOCK();
        piVar2 = (int *)(puVar12[1] + 8);
        *piVar2 = *piVar2 + 1;
        UNLOCK();
      }
      *puVar7 = *puVar12;
      puVar7[1] = puVar12[1];
      *(undefined4 *)(puVar7 + 2) = *(undefined4 *)(puVar12 + 2);
      puVar7 = puVar7 + 3;
    }
    FUN_1e5dce66a00(puVar7,puVar7);
  }
  else {
    FUN_1e5dce68bd0(puVar12,param_2,puVar8);
    FUN_1e5dce68bd0(param_2,param_1[1],puVar4 + 3);
  }
  if (*param_1 != 0) {
    FUN_1e5dce66a00(*param_1,param_1[1]);
    lVar5 = *param_1;
    lVar11 = lVar5;
    if ((0xfff < (ulonglong)(((param_1[2] - lVar5) / 0x18) * 0x18)) &&
       (lVar11 = *(longlong *)(lVar5 + -8), 0x1f < (lVar5 - lVar11) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar11);
  }
  *param_1 = (longlong)puVar8;
  param_1[1] = (longlong)(puVar8 + uVar1 * 3);
  param_1[2] = (longlong)(puVar8 + uVar10 * 3);
  return puVar4;
}

