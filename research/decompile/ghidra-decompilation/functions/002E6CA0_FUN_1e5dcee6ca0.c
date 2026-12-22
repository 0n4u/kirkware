/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee6ca0
 * RVA: 0x2E6CA0
 * Ghidra symbol: FUN_1e5dcee6ca0
 * Signature: undefined FUN_1e5dcee6ca0(void)
 */

void FUN_1e5dcee6ca0(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  lVar3 = *param_1;
  uVar1 = param_1[2] - lVar3 >> 6;
  if (uVar1 < param_3) {
    if (0x3ffffffffffffff < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    if (0x3ffffffffffffff - (uVar1 >> 1) < uVar1) {
      uVar1 = 0x3ffffffffffffff;
    }
    else {
      uVar1 = uVar1 + (uVar1 >> 1);
      if (uVar1 < param_3) {
        uVar1 = param_3;
      }
    }
    if (lVar3 != 0) {
      lVar7 = param_1[1];
      for (; lVar3 != lVar7; lVar3 = lVar3 + 0x40) {
        FUN_1e5dcc0eac0(lVar3 + 0x20);
        FUN_1e5dcc10ce0(lVar3);
      }
      FUN_1e5dcd0d790();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x3ffffffffffffff < uVar1) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar3 = FUN_1e5dcc108e0(uVar1 * 0x40);
    *param_1 = lVar3;
    param_1[1] = lVar3;
    param_1[2] = uVar1 * 0x40 + lVar3;
    lVar3 = FUN_1e5dceeb500(param_2,param_3,lVar3,param_1);
    param_1[1] = lVar3;
  }
  else {
    lVar7 = param_1[1];
    uVar1 = lVar7 - lVar3 >> 6;
    if (uVar1 < param_3) {
      if (lVar3 != lVar7) {
        do {
          FUN_1e5dcedeec0(lVar3,param_2);
          lVar7 = param_1[1];
          lVar3 = lVar3 + 0x40;
          param_2 = param_2 + 0x40;
        } while (lVar3 != lVar7);
      }
      lVar3 = FUN_1e5dceeb500(param_2,param_3 - uVar1,lVar7,param_1);
      param_1[1] = lVar3;
    }
    else {
      lVar7 = param_3 * 0x40 + lVar3;
      if (param_3 != 0) {
        plVar5 = (longlong *)(lVar3 + 0x20);
        puVar6 = (undefined8 *)(param_2 + 0x10);
        do {
          plVar2 = puVar6 + -2;
          if ((longlong *)lVar3 != plVar2) {
            if (0xf < (ulonglong)puVar6[1]) {
              plVar2 = (longlong *)*plVar2;
            }
            FUN_1e5dcc2a700(lVar3,plVar2,*puVar6);
          }
          if (plVar5 != puVar6 + 2) {
            lVar4 = puVar6[2];
            FUN_1e5dcee6ec0(plVar5,lVar4,(puVar6[3] - lVar4 >> 3) * -0x3333333333333333);
          }
          lVar3 = lVar3 + 0x40;
          *(undefined1 *)(plVar5 + 3) = *(undefined1 *)(puVar6 + 5);
          puVar6 = puVar6 + 8;
          plVar5 = plVar5 + 8;
          param_3 = param_3 - 1;
        } while (param_3 != 0);
      }
      lVar3 = param_1[1];
      for (lVar4 = lVar7; lVar4 != lVar3; lVar4 = lVar4 + 0x40) {
        FUN_1e5dcc0eac0(lVar4 + 0x20);
        FUN_1e5dcc10ce0(lVar4);
      }
      param_1[1] = lVar7;
    }
  }
  return;
}

