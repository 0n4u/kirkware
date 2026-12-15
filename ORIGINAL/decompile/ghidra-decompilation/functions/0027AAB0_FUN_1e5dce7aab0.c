/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7aab0
 * RVA: 0x27AAB0
 * Ghidra symbol: FUN_1e5dce7aab0
 * Signature: undefined FUN_1e5dce7aab0(void)
 */

undefined8 * FUN_1e5dce7aab0(undefined8 *param_1,longlong *param_2)

{
  int *piVar1;
  char cVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  lVar5 = param_2[1] - *param_2 >> 3;
  if (lVar5 * -0x5555555555555555 != 0) {
    if (0xaaaaaaaaaaaaaaa < (ulonglong)(lVar5 * -0x5555555555555555)) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    puVar6 = (undefined8 *)FUN_1e5dcc108e0(lVar5 * 8);
    *param_1 = puVar6;
    param_1[1] = puVar6;
    param_1[2] = puVar6 + lVar5;
    puVar3 = (undefined8 *)param_2[1];
    for (puVar7 = (undefined8 *)*param_2; puVar7 != puVar3; puVar7 = puVar7 + 3) {
      uVar4 = puVar7[1];
      *puVar6 = *puVar7;
      puVar6[1] = uVar4;
      *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar7 + 2);
      puVar6 = puVar6 + 3;
    }
    param_1[1] = puVar6;
  }
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined1 *)(param_1 + 6) = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  if (param_2[8] != 0) {
    LOCK();
    piVar1 = (int *)(param_2[8] + 8);
    *piVar1 = *piVar1 + 1;
    UNLOCK();
  }
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  *(int *)(param_1 + 9) = (int)param_2[9];
  cVar2 = *(char *)((longlong)param_2 + 0x4c);
  *(char *)((longlong)param_1 + 0x4c) = cVar2;
  if (cVar2 == '\0') {
    param_1[3] = param_2[3];
    param_1[4] = param_2[4];
    param_1[5] = param_2[5];
    *(char *)(param_1 + 6) = (char)param_2[6];
  }
  return param_1;
}

