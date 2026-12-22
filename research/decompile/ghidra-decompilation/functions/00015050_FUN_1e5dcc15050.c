/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc15050
 * RVA: 0x15050
 * Ghidra symbol: FUN_1e5dcc15050
 * Signature: undefined FUN_1e5dcc15050(void)
 */

undefined8 *
FUN_1e5dcc15050(undefined8 *param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  uVar7 = *(ulonglong *)(param_3 + 0x10);
  uVar10 = *(ulonglong *)(param_4 + 0x10);
  puVar9 = (undefined8 *)0x0;
  puVar5 = puVar9;
  if (param_1 != (undefined8 *)0x0) {
    puVar5 = (undefined8 *)*param_1;
  }
  uVar2 = param_1[3];
  uVar6 = uVar7 - uVar2;
  lVar8 = uVar10 - uVar7;
  if (lVar8 == 0) {
    param_2[2] = uVar7;
  }
  else {
    puVar4 = puVar9;
    if (puVar5 != (undefined8 *)0x0) {
      puVar9 = (undefined8 *)*puVar5;
      puVar4 = (undefined8 *)*puVar5;
    }
    lVar3 = param_1[4];
    if (uVar6 < (lVar3 + uVar2) - uVar10) {
      while (uVar2 != uVar7) {
        uVar10 = uVar10 - 1;
        uVar7 = uVar7 - 1;
        FUN_1e5dd16b4d0(*(undefined8 *)(puVar9[1] + (puVar9[2] - 1 & uVar10) * 8),
                        *(undefined8 *)(puVar4[1] + (puVar4[2] - 1 & uVar7) * 8));
      }
      do {
        plVar1 = param_1 + 4;
        *plVar1 = *plVar1 + -1;
        if (*plVar1 == 0) {
          param_1[3] = 0;
        }
        else {
          param_1[3] = param_1[3] + 1;
        }
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    else {
      for (; uVar10 != lVar3 + uVar2; uVar10 = uVar10 + 1) {
        FUN_1e5dd16b4d0(*(undefined8 *)(puVar4[1] + (puVar4[2] - 1 & uVar7) * 8),
                        *(undefined8 *)(puVar9[1] + (puVar9[2] - 1 & uVar10) * 8));
        uVar7 = uVar7 + 1;
      }
      do {
        plVar1 = param_1 + 4;
        *plVar1 = *plVar1 + -1;
        if (*plVar1 == 0) {
          param_1[3] = 0;
        }
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    puVar5 = (undefined8 *)*param_1;
    param_2[2] = param_1[3] + uVar6;
  }
  *param_2 = puVar5;
  param_2[1] = 0;
  return param_2;
}

