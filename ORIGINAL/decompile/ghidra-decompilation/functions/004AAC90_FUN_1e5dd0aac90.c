/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0aac90
 * RVA: 0x4AAC90
 * Ghidra symbol: FUN_1e5dd0aac90
 * Signature: undefined FUN_1e5dd0aac90(void)
 */

undefined8 * FUN_1e5dd0aac90(longlong *param_1,longlong param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  int *piVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  
  lVar6 = *param_1;
  lVar4 = param_1[1] - lVar6 >> 4;
  if (lVar4 == 0xfffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc21f50();
  }
  uVar1 = lVar4 + 1;
  uVar5 = param_1[2] - lVar6 >> 4;
  if (0xfffffffffffffff - (uVar5 >> 1) < uVar5) {
LAB_1e5dd0aae93:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  uVar5 = (uVar5 >> 1) + uVar5;
  uVar7 = uVar1;
  if (uVar1 <= uVar5) {
    uVar7 = uVar5;
  }
  if (0xfffffffffffffff < uVar7) goto LAB_1e5dd0aae93;
  uVar5 = uVar7 * 0x10;
  if (uVar5 < 0x1000) {
    if (uVar5 == 0) {
      puVar10 = (undefined8 *)0x0;
    }
    else {
      puVar10 = (undefined8 *)FUN_1e5dd09bee4(uVar5);
    }
  }
  else {
    if (uVar5 + 0x27 <= uVar5) goto LAB_1e5dd0aae93;
    lVar4 = FUN_1e5dd09bee4();
    if (lVar4 == 0) goto LAB_1e5dd0aae9f;
    puVar10 = (undefined8 *)(lVar4 + 0x27U & 0xffffffffffffffe0);
    puVar10[-1] = lVar4;
  }
  puVar11 = (undefined8 *)((param_2 - lVar6 & 0xfffffffffffffff0U) + (longlong)puVar10);
  puVar14 = puVar11 + 2;
  *puVar11 = *param_3;
  *param_3 = 0;
  puVar11[1] = param_3[1];
  lVar4 = param_1[1];
  lVar6 = *param_1;
  puVar8 = puVar10;
  puVar12 = puVar11;
  if (param_2 != lVar4) {
    puVar13 = puVar14;
    FUN_1e5dd0aaeb0(lVar6,param_2,puVar10,param_1,puVar11,puVar11,puVar14);
    lVar4 = param_1[1];
    lVar6 = param_2;
    puVar8 = puVar14;
    puVar11 = puVar10;
    puVar14 = puVar13;
  }
  FUN_1e5dd0aaeb0(lVar6,lVar4,puVar8,param_1,puVar11,puVar12,puVar14);
  plVar9 = (longlong *)*param_1;
  if (plVar9 != (longlong *)0x0) {
    plVar2 = (longlong *)param_1[1];
    for (; plVar9 != plVar2; plVar9 = plVar9 + 2) {
      if (*plVar9 != 0) {
        piVar3 = (int *)plVar9[1];
        if ((piVar3 != (int *)0x0) && (*piVar3 != -1)) {
          WSAEventSelect(*(undefined8 *)piVar3,*plVar9,0);
        }
        WSACloseEvent(*plVar9);
      }
    }
    lVar6 = *param_1;
    uVar5 = param_1[2] - lVar6 & 0xfffffffffffffff0;
    lVar4 = lVar6;
    if (0xfff < uVar5) {
      uVar5 = uVar5 + 0x27;
      lVar4 = *(longlong *)(lVar6 + -8);
      if (0x1f < (lVar6 - lVar4) - 8U) {
LAB_1e5dd0aae9f:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(lVar4,uVar5);
  }
  *param_1 = (longlong)puVar10;
  param_1[1] = (longlong)(puVar10 + uVar1 * 2);
  param_1[2] = (longlong)(puVar10 + uVar7 * 2);
  return puVar12;
}

