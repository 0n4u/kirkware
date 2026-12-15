/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf47180
 * RVA: 0x347180
 * Ghidra symbol: FUN_1e5dcf47180
 * Signature: undefined FUN_1e5dcf47180(void)
 */

void FUN_1e5dcf47180(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong lVar3;
  longlong local_28;
  longlong local_20;
  
  uVar2 = param_2 - param_1;
  while( true ) {
    if ((longlong)(uVar2 & 0xffffffffffffffc0) < 0x801) {
      FUN_1e5dcf47890(param_1,param_2);
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcf47f80(&local_28,param_1,param_2,param_4);
    lVar1 = local_20;
    lVar3 = local_28;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((longlong)(local_28 - param_1 & 0xffffffffffffffc0U) <
        (longlong)(param_2 - local_20 & 0xffffffffffffffc0U)) {
      FUN_1e5dcf47180(param_1,local_28,param_3,param_4);
      lVar3 = param_2;
      param_1 = lVar1;
    }
    else {
      FUN_1e5dcf47180(local_20,param_2,param_3,param_4);
    }
    uVar2 = lVar3 - param_1;
    param_2 = lVar3;
  }
  FUN_1e5dcf47b00(param_1,param_2,param_4);
  FUN_1e5dcf47d80(param_1,param_2,param_4);
  return;
}

