/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcc29e30
 * RVA: 0x29E30
 * Ghidra symbol: FUN_1e5dcc29e30
 * Signature: undefined FUN_1e5dcc29e30(void)
 */

void FUN_1e5dcc29e30(longlong *param_1,undefined1 param_2)

{
  ulonglong uVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  
  uVar2 = param_1[2];
  uVar3 = param_1[3];
  if (uVar2 < uVar3) {
    param_1[2] = uVar2 + 1;
    if (0xf < uVar3) {
      param_1 = (longlong *)*param_1;
    }
    *(undefined1 *)(uVar2 + (longlong)param_1) = param_2;
    *(undefined1 *)(uVar2 + 1 + (longlong)param_1) = 0;
    return;
  }
  if (uVar2 != 0x7fffffffffffffff) {
    uVar6 = uVar2 + 1 | 0xf;
    uVar7 = 0x7fffffffffffffff;
    if (((uVar6 < 0x8000000000000000) && (uVar3 <= 0x7fffffffffffffff - (uVar3 >> 1))) &&
       (uVar1 = uVar3 + (uVar3 >> 1), uVar7 = uVar6, uVar6 < uVar1)) {
      uVar7 = uVar1;
    }
    lVar5 = FUN_1e5dcc108e0(uVar7 + 1);
    param_1[2] = uVar2 + 1;
    param_1[3] = uVar7;
    if (uVar3 < 0x10) {
      FUN_1e5dd16b4d0(lVar5,param_1,uVar2);
      *(undefined1 *)(uVar2 + lVar5) = param_2;
      *(undefined1 *)(uVar2 + 1 + lVar5) = 0;
    }
    else {
      lVar4 = *param_1;
      FUN_1e5dd16b4d0(lVar5,lVar4,uVar2);
      *(undefined1 *)(uVar2 + lVar5) = param_2;
      *(undefined1 *)(uVar2 + 1 + lVar5) = 0;
      FUN_1e5dcc11830(param_1,lVar4,uVar3);
    }
    *param_1 = lVar5;
    return;
  }
                    /* WARNING: Subroutine does not return */
  FUN_1e5dcc05ce0();
}

