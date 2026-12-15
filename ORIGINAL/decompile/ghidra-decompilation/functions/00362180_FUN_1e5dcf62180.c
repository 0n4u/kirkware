/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf62180
 * RVA: 0x362180
 * Ghidra symbol: FUN_1e5dcf62180
 * Signature: undefined FUN_1e5dcf62180(void)
 */

ulonglong *
FUN_1e5dcf62180(ulonglong *param_1,ulonglong param_2,undefined8 param_3,undefined1 param_4)

{
  ulonglong uVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar6 = param_1[2];
  uVar5 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar6 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar2 = param_1[3];
  uVar4 = uVar6 + param_2 | 0xf;
  if ((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) {
    uVar1 = (uVar2 >> 1) + uVar2;
    uVar5 = uVar4;
    if (uVar4 < uVar1) {
      uVar5 = uVar1;
    }
    uVar1 = uVar5 + 1;
    if (0xfff < uVar1) {
      uVar4 = uVar5 + 0x28;
      if (uVar4 <= uVar1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
      goto LAB_1e5dcf6221d;
    }
    if (uVar1 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_1e5dd09bee4(uVar1);
    }
  }
  else {
    uVar4 = 0x8000000000000027;
LAB_1e5dcf6221d:
    lVar3 = FUN_1e5dd09bee4(uVar4);
    if (lVar3 == 0) goto LAB_1e5dcf622db;
    uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar4 - 8) = lVar3;
  }
  param_1[2] = uVar6 + param_2;
  param_1[3] = uVar5;
  if (uVar2 < 0x10) {
    FUN_1e5dd16b4d0(uVar4,param_1,uVar6);
    *(undefined1 *)(uVar4 + uVar6) = param_4;
    *(undefined1 *)(uVar4 + 1 + uVar6) = 0;
  }
  else {
    uVar1 = *param_1;
    FUN_1e5dd16b4d0(uVar4,uVar1,uVar6);
    uVar5 = uVar2 + 1;
    *(undefined1 *)(uVar4 + uVar6) = param_4;
    *(undefined1 *)(uVar4 + 1 + uVar6) = 0;
    uVar6 = uVar1;
    if (0xfff < uVar5) {
      uVar6 = *(ulonglong *)(uVar1 - 8);
      uVar5 = uVar2 + 0x28;
      if (0x1f < (uVar1 - uVar6) - 8) {
LAB_1e5dcf622db:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(uVar6,uVar5);
  }
  *param_1 = uVar4;
  return param_1;
}

