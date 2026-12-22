/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf5dd60
 * RVA: 0x35DD60
 * Ghidra symbol: FUN_1e5dcf5dd60
 * Signature: undefined FUN_1e5dcf5dd60(void)
 */

ulonglong *
FUN_1e5dcf5dd60(ulonglong *param_1,ulonglong param_2,undefined8 param_3,longlong param_4,
               undefined8 param_5,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar5 = param_1[2];
  uVar6 = 0x7fffffffffffffff;
  if (0x7fffffffffffffff - uVar5 < param_2) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05ce0();
  }
  uVar2 = param_1[3];
  uVar4 = uVar5 + param_2 | 0xf;
  if ((uVar4 < 0x8000000000000000) && (uVar2 <= 0x7fffffffffffffff - (uVar2 >> 1))) {
    uVar7 = (uVar2 >> 1) + uVar2;
    uVar6 = uVar4;
    if (uVar4 < uVar7) {
      uVar6 = uVar7;
    }
    if (0xfff < uVar6 + 1) {
      uVar4 = uVar6 + 0x28;
      if (uVar4 <= uVar6 + 1) {
                    /* WARNING: Subroutine does not return */
        FUN_1e5dcc05b10();
      }
      goto LAB_1e5dcf5ddff;
    }
    if (uVar6 == 0xffffffffffffffff) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_1e5dd09bee4();
    }
  }
  else {
    uVar4 = 0x8000000000000027;
LAB_1e5dcf5ddff:
    lVar3 = FUN_1e5dd09bee4(uVar4);
    if (lVar3 == 0) goto LAB_1e5dcf5defd;
    uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar4 - 8) = lVar3;
  }
  param_1[2] = uVar5 + param_2;
  param_1[3] = uVar6;
  lVar1 = uVar4 + param_4;
  lVar3 = (uVar5 - param_4) + 1;
  if (uVar2 < 0x10) {
    FUN_1e5dd16b4d0(uVar4,param_1,param_4);
    FUN_1e5dd16b4d0(lVar1,param_5,param_6);
    FUN_1e5dd16b4d0(lVar1 + param_6,param_4 + (longlong)param_1,lVar3);
  }
  else {
    uVar6 = *param_1;
    FUN_1e5dd16b4d0(uVar4,uVar6,param_4);
    FUN_1e5dd16b4d0(lVar1,param_5,param_6);
    FUN_1e5dd16b4d0(lVar1 + param_6,uVar6 + param_4,lVar3);
    uVar5 = uVar2 + 1;
    uVar7 = uVar6;
    if (0xfff < uVar5) {
      uVar7 = *(ulonglong *)(uVar6 - 8);
      uVar5 = uVar2 + 0x28;
      if (0x1f < (uVar6 - uVar7) - 8) {
LAB_1e5dcf5defd:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(uVar7,uVar5);
  }
  *param_1 = uVar4;
  return param_1;
}

