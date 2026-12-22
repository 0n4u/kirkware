/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcdaf010
 * RVA: 0x1AF010
 * Ghidra symbol: FUN_1e5dcdaf010
 * Signature: undefined FUN_1e5dcdaf010(void)
 */

void FUN_1e5dcdaf010(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar4 = *param_1;
  uVar2 = (param_1[2] - lVar4 >> 5) * 0x4ec4ec4ec4ec4ec5;
  if (uVar2 < param_3) {
    if (0x9d89d89d89d89d < param_3) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc21f50();
    }
    uVar1 = 0x9d89d89d89d89d - (uVar2 >> 1);
    if (uVar2 < uVar1 || uVar2 - uVar1 == 0) {
      uVar2 = uVar2 + (uVar2 >> 1);
      if (uVar2 < param_3) {
        uVar2 = param_3;
      }
    }
    else {
      uVar2 = 0x9d89d89d89d89d;
    }
    if (lVar4 != 0) {
      lVar3 = param_1[1];
      for (; lVar4 != lVar3; lVar4 = lVar4 + 0x1a0) {
        FUN_1e5dccc1570(lVar4);
      }
      FUN_1e5dccd45d0();
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
    }
    if (0x9d89d89d89d89d < uVar2) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar4 = FUN_1e5dcc108e0(uVar2 * 0x1a0);
    *param_1 = lVar4;
    param_1[1] = lVar4;
    param_1[2] = uVar2 * 0x1a0 + lVar4;
    lVar4 = FUN_1e5dcdb02f0(param_2,param_3,lVar4,param_1);
    param_1[1] = lVar4;
  }
  else {
    lVar3 = param_1[1];
    lVar5 = lVar3 - lVar4 >> 5;
    if ((ulonglong)(lVar5 * 0x4ec4ec4ec4ec4ec5) < param_3) {
      if (lVar4 != lVar3) {
        do {
          FUN_1e5dcdafd40(lVar4,param_2);
          lVar4 = lVar4 + 0x1a0;
          param_2 = param_2 + 0x1a0;
          lVar3 = param_1[1];
        } while (lVar4 != lVar3);
      }
      for (lVar4 = param_3 + lVar5 * -0x4ec4ec4ec4ec4ec5; lVar4 != 0; lVar4 = lVar4 + -1) {
        FUN_1e5dccd59f0(lVar3,param_2);
        lVar3 = lVar3 + 0x1a0;
        param_2 = param_2 + 0x1a0;
      }
      param_1[1] = lVar3;
    }
    else {
      FUN_1e5dcdb0360(param_2,param_3,lVar4);
      lVar3 = param_1[1];
      lVar4 = param_3 * 0x1a0 + lVar4;
      for (lVar5 = lVar4; lVar5 != lVar3; lVar5 = lVar5 + 0x1a0) {
        FUN_1e5dccc1570(lVar5);
      }
      param_1[1] = lVar4;
    }
  }
  return;
}

