/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5dbd0
 * RVA: 0x35DBD0
 * Ghidra symbol: FUN_1e5dcf5dbd0
 * Signature: undefined FUN_1e5dcf5dbd0(void)
 */

ulonglong *
FUN_1e5dcf5dbd0(ulonglong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
               char param_5)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar4 = param_1[2];
  uVar5 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar4 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar1 = param_1[3];
  uVar3 = uVar4 + param_2 | 0xf;
  if ((uVar3 < 0x8000000000000000) && (uVar1 <= 0x7fffffffffffffff - (uVar1 >> 1))) {
    uVar6 = (uVar1 >> 1) + uVar1;
    uVar5 = uVar3;
    if (uVar3 < uVar6) {
      uVar5 = uVar6;
    }
    uVar6 = uVar5 + 1;
    if (0xfff < uVar6) {
      uVar3 = uVar5 + 0x28;
      if (uVar3 <= uVar6) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
      goto LAB_1e5dcf5dc6e;
    }
    if (uVar6 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_1e5dd09bee4(uVar6);
    }
  }
  else {
    uVar3 = 0x8000000000000027;
LAB_1e5dcf5dc6e:
    lVar2 = FUN_1e5dd09bee4(uVar3);
    if (lVar2 == 0) goto LAB_1e5dcf5dd49;
    uVar3 = lVar2 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar3 - 8) = lVar2;
  }
  param_1[2] = uVar4 + param_2;
  lVar2 = uVar3 + uVar4;
  param_1[3] = uVar5;
  if (uVar1 < 0x10) {
    FUN_1e5dd16b4d0(uVar3,param_1,uVar4);
    FUN_1e5dd16b110(lVar2,(int)param_5,param_4);
    *(undefined1 *)(lVar2 + param_4) = 0;
  }
  else {
    uVar5 = *param_1;
    FUN_1e5dd16b4d0(uVar3,uVar5,uVar4);
    FUN_1e5dd16b110(lVar2,(int)param_5,param_4);
    uVar4 = uVar1 + 1;
    *(undefined1 *)(lVar2 + param_4) = 0;
    uVar6 = uVar5;
    if (0xfff < uVar4) {
      uVar6 = *(ulonglong *)(uVar5 - 8);
      uVar4 = uVar1 + 0x28;
      if (0x1f < (uVar5 - uVar6) - 8) {
LAB_1e5dcf5dd49:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(uVar6,uVar4);
  }
  *param_1 = uVar3;
  return param_1;
}

