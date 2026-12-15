/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73010
 * RVA: 0x373010
 * Ghidra symbol: FUN_1e5dcf73010
 * Signature: undefined FUN_1e5dcf73010(void)
 */

void FUN_1e5dcf73010(ulonglong *param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong *puVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  
  uVar4 = param_1[2];
  puVar1 = (ulonglong *)*param_1;
  uVar6 = (uVar4 >> 1) + uVar4;
  if (uVar6 < param_2) {
    uVar6 = param_2;
  }
  if (uVar6 < 0x1000) {
    if (uVar6 == 0) {
      uVar5 = 0;
    }
    else {
      uVar5 = FUN_1e5dd09bee4(uVar6);
    }
  }
  else {
    if (uVar6 + 0x27 <= uVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc05b10();
    }
    lVar2 = FUN_1e5dd09bee4();
    if (lVar2 == 0) goto LAB_1e5dcf730f6;
    uVar5 = lVar2 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar5 - 8) = lVar2;
  }
  FUN_1e5dd16b4d0(uVar5,puVar1,param_1[1]);
  *param_1 = uVar5;
  param_1[2] = uVar6;
  if (puVar1 != param_1 + 4) {
    puVar3 = puVar1;
    if (0xfff < uVar4) {
      puVar3 = (ulonglong *)puVar1[-1];
      uVar4 = uVar4 + 0x27;
      if (0x1f < (ulonglong)((longlong)puVar1 + (-8 - (longlong)puVar3))) {
LAB_1e5dcf730f6:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(puVar3,uVar4);
  }
  return;
}

