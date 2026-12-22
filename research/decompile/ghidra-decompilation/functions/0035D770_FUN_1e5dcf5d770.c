/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5d770
 * RVA: 0x35D770
 * Ghidra symbol: FUN_1e5dcf5d770
 * Signature: undefined FUN_1e5dcf5d770(void)
 */

void FUN_1e5dcf5d770(ulonglong *param_1,ulonglong *param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  ulonglong *puVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  ulonglong *puVar10;
  
  puVar8 = (ulonglong *)*param_1;
  uVar3 = (longlong)(param_1[2] - (longlong)puVar8) >> 6;
  if (uVar3 < param_3) {
    if (0x3ffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    if (0x3ffffffffffffff - (uVar3 >> 1) < uVar3) {
      uVar3 = 0x3ffffffffffffff;
    }
    else {
      uVar3 = (uVar3 >> 1) + uVar3;
      if (uVar3 < param_3) {
        uVar3 = param_3;
      }
    }
    uVar9 = 0;
    if (puVar8 != (ulonglong *)0x0) {
      FUN_1e5dcd0be30(puVar8,param_1[1],param_1);
      uVar1 = *param_1;
      uVar5 = param_1[2] - uVar1 & 0xffffffffffffffc0;
      uVar4 = uVar1;
      if (0xfff < uVar5) {
        uVar5 = uVar5 + 0x27;
        uVar4 = *(ulonglong *)(uVar1 - 8);
        if (0x1f < (uVar1 - uVar4) - 8) goto LAB_1e5dcf5da6e;
      }
      thunk_FUN_1e5dcd2e250(uVar4,uVar5);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3ffffffffffffff < uVar3) {
LAB_1e5dcf5da62:
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    uVar3 = uVar3 * 0x40;
    if (uVar3 < 0x1000) {
      if (uVar3 != 0) {
        uVar9 = FUN_1e5dd09bee4(uVar3);
      }
    }
    else {
      if (uVar3 + 0x27 <= uVar3) goto LAB_1e5dcf5da62;
      lVar2 = FUN_1e5dd09bee4();
      if (lVar2 == 0) {
LAB_1e5dcf5da6e:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
      uVar9 = lVar2 + 0x27U & 0xffffffffffffffe0;
      *(longlong *)(uVar9 - 8) = lVar2;
    }
    *param_1 = uVar9;
    param_1[1] = uVar9;
    param_1[2] = uVar3 + uVar9;
    for (; param_3 != 0; param_3 = param_3 - 1) {
      FUN_1e5dcc0f400(uVar9,param_2);
      FUN_1e5dcc0f400(uVar9 + 0x20,param_2 + 4);
      uVar9 = uVar9 + 0x40;
      param_2 = param_2 + 8;
    }
    param_1[1] = uVar9;
  }
  else {
    puVar6 = (ulonglong *)param_1[1];
    uVar3 = (longlong)puVar6 - (longlong)puVar8 >> 6;
    if (uVar3 < param_3) {
      if (puVar8 != puVar6) {
        puVar10 = puVar8 + 4;
        puVar7 = param_2 + 7;
        do {
          if (puVar8 != param_2) {
            puVar6 = param_2;
            if (0xf < puVar7[-4]) {
              puVar6 = (ulonglong *)*param_2;
            }
            FUN_1e5dcc2a700(puVar8,puVar6,puVar7[-5]);
          }
          puVar6 = puVar7 + -3;
          if (puVar10 != puVar6) {
            if (0xf < *puVar7) {
              puVar6 = (ulonglong *)*puVar6;
            }
            FUN_1e5dcc2a700(puVar10,puVar6,puVar7[-1]);
          }
          puVar8 = puVar8 + 8;
          puVar10 = puVar10 + 8;
          param_2 = param_2 + 8;
          puVar7 = puVar7 + 8;
          puVar6 = (ulonglong *)param_1[1];
        } while (puVar8 != puVar6);
      }
      for (lVar2 = param_3 - uVar3; lVar2 != 0; lVar2 = lVar2 + -1) {
        FUN_1e5dcc0f400(puVar6,param_2);
        FUN_1e5dcc0f400(puVar6 + 4,param_2 + 4);
        puVar6 = puVar6 + 8;
        param_2 = param_2 + 8;
      }
      param_1[1] = (ulonglong)puVar6;
    }
    else {
      puVar6 = puVar8 + param_3 * 8;
      if (param_3 != 0) {
        puVar10 = puVar8 + 4;
        param_2 = param_2 + 7;
        do {
          puVar7 = param_2 + -7;
          if (puVar8 != puVar7) {
            if (0xf < param_2[-4]) {
              puVar7 = (ulonglong *)*puVar7;
            }
            FUN_1e5dcc2a700(puVar8,puVar7,param_2[-5]);
          }
          puVar7 = param_2 + -3;
          if (puVar10 != puVar7) {
            if (0xf < *param_2) {
              puVar7 = (ulonglong *)*puVar7;
            }
            FUN_1e5dcc2a700(puVar10,puVar7,param_2[-1]);
          }
          puVar8 = puVar8 + 8;
          puVar10 = puVar10 + 8;
          param_2 = param_2 + 8;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      FUN_1e5dcd0be30(puVar6,param_1[1],param_1);
      param_1[1] = (ulonglong)puVar6;
    }
  }
  return;
}

