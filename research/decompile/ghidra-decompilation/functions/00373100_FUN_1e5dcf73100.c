/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf73100
 * RVA: 0x373100
 * Ghidra symbol: FUN_1e5dcf73100
 * Signature: undefined FUN_1e5dcf73100(void)
 */

void FUN_1e5dcf73100(ulonglong *param_1,ulonglong param_2)

{
  ulonglong *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  
  uVar3 = param_1[2];
  uVar4 = (uVar3 >> 1) + uVar3;
  uVar5 = param_2;
  if (((param_2 <= uVar4) && (uVar5 = uVar4, 0x3fffffffffffffff < uVar4)) &&
     (uVar5 = 0x3fffffffffffffff, 0x3fffffffffffffff < param_2)) {
    uVar5 = param_2;
  }
  puVar1 = (ulonglong *)*param_1;
  if (0x3fffffffffffffff < uVar5) {
LAB_1e5dcf7321c:
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  uVar4 = uVar5 * 4;
  if (uVar4 < 0x1000) {
    if (uVar4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = FUN_1e5dd09bee4();
    }
  }
  else {
    if (uVar4 + 0x27 <= uVar4) goto LAB_1e5dcf7321c;
    lVar2 = FUN_1e5dd09bee4(uVar4 + 0x27);
    if (lVar2 == 0) goto LAB_1e5dcf73216;
    uVar4 = lVar2 + 0x27U & 0xffffffffffffffe0;
    *(longlong *)(uVar4 - 8) = lVar2;
  }
  FUN_1e5dd16b4d0(uVar4,puVar1,param_1[1] << 2);
  *param_1 = uVar4;
  param_1[2] = uVar5;
  if (puVar1 != param_1 + 4) {
    uVar3 = uVar3 * 4;
    puVar6 = puVar1;
    if (0xfff < uVar3) {
      puVar6 = (ulonglong *)puVar1[-1];
      uVar3 = uVar3 + 0x27;
      if (0x1f < (ulonglong)((longlong)puVar1 + (-8 - (longlong)puVar6))) {
LAB_1e5dcf73216:
                    /* WARNING: Subroutine does not return */
        FUN_1e5dd0c1ff4();
      }
    }
    thunk_FUN_1e5dcd2e250(puVar6,uVar3);
  }
  return;
}

