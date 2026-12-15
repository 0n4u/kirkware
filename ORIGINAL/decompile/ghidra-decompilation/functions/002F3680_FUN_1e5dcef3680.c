/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcef3680
 * RVA: 0x2F3680
 * Ghidra symbol: FUN_1e5dcef3680
 * Signature: undefined FUN_1e5dcef3680(void)
 */

void FUN_1e5dcef3680(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong lVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  longlong lVar7;
  
  uVar6 = *(ulonglong *)(param_1 + 0x10);
  uVar5 = 1;
  if (uVar6 != 0) {
    uVar5 = uVar6;
  }
  for (; (uVar5 == uVar6 || (uVar5 < 8)); uVar5 = uVar5 * 2) {
    if (0xfffffffffffffff - uVar5 < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_1e5dcc153c0();
    }
  }
  uVar6 = *(ulonglong *)(param_1 + 0x18) >> 1;
  if (0x1fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_1e5dcc05b10();
  }
  lVar1 = FUN_1e5dcc108e0(uVar5 * 8);
  lVar3 = uVar6 * 8;
  uVar2 = uVar5 >> 1;
  for (; uVar5 <= uVar2; uVar5 = uVar5 * 2) {
  }
  uVar5 = uVar5 - *(longlong *)(param_1 + 0x10);
  lVar4 = *(longlong *)(param_1 + 8) + lVar3;
  lVar7 = (*(longlong *)(param_1 + 0x10) * 8 - lVar4) + *(longlong *)(param_1 + 8);
  FUN_1e5dd16b4d0(lVar3 + lVar1,lVar4,lVar7);
  lVar7 = lVar3 + lVar1 + lVar7;
  if (uVar5 < uVar6) {
    FUN_1e5dd16b4d0(lVar7,*(undefined8 *)(param_1 + 8),uVar5 * 8);
    lVar4 = uVar5 * 8 + *(longlong *)(param_1 + 8);
    lVar3 = (*(longlong *)(param_1 + 8) - lVar4) + lVar3;
    FUN_1e5dd16b4d0(lVar1,lVar4,lVar3);
    lVar3 = lVar3 + lVar1;
  }
  else {
    FUN_1e5dd16b4d0(lVar7,*(undefined8 *)(param_1 + 8),lVar3);
    FUN_1e5dd16b110(lVar3 + lVar7,0,(uVar5 - uVar6) * 8);
    lVar3 = lVar1;
  }
  FUN_1e5dd16b110(lVar3,0);
  lVar3 = *(longlong *)(param_1 + 8);
  if (lVar3 != 0) {
    lVar4 = lVar3;
    if ((0xfff < (ulonglong)(*(longlong *)(param_1 + 0x10) * 8)) &&
       (lVar4 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar4) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_1e5dcd2e250(lVar4);
  }
  *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar5;
  *(longlong *)(param_1 + 8) = lVar1;
  return;
}

