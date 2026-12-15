/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0ac780
 * RVA: 0x4AC780
 * Ghidra symbol: FUN_1e5dd0ac780
 * Signature: undefined FUN_1e5dd0ac780(void)
 */

void FUN_1e5dd0ac780(longlong *param_1,ulonglong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  ulonglong uVar4;
  
  lVar1 = param_1[1];
  lVar2 = *param_1;
  uVar4 = *param_2;
  if (uVar4 < 0x1000) {
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_1e5dd09bee4();
    }
  }
  else {
    if (uVar4 + 0x27 <= uVar4) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar3 = FUN_1e5dd09bee4(uVar4 + 0x27);
    if (lVar3 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dd0c1ff4();
    }
    uVar4 = lVar3 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar4 - 8) = lVar3;
  }
  FUN_1e5dd16b4d0(uVar4,*param_1,param_1[1] - *param_1);
  FUN_1e5dcc50e30(param_1,uVar4,lVar1 - lVar2,*param_2);
  return;
}

