/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcee4ea0
 * RVA: 0x2E4EA0
 * Ghidra symbol: FUN_1e5dcee4ea0
 * Signature: undefined FUN_1e5dcee4ea0(void)
 */

void FUN_1e5dcee4ea0(longlong param_1,longlong param_2,longlong param_3,undefined1 param_4)

{
  longlong lVar1;
  longlong lVar2;
  longlong local_28;
  longlong local_20;
  
  lVar1 = param_2 - param_1;
  while( true ) {
    if (lVar1 < 0xf78) {
      FUN_1e5dcee8a60(param_1,param_2);
      return;
    }
    if (param_3 < 1) break;
    FUN_1e5dcee9720(&local_28,param_1,param_2,param_4);
    lVar1 = local_20;
    lVar2 = local_28;
    param_3 = (param_3 >> 1) + (param_3 >> 2);
    if ((local_28 - param_1 >> 3) * -0x1111111111111111 <
        (param_2 - local_20 >> 3) * -0x1111111111111111) {
      FUN_1e5dcee4ea0(param_1,local_28,param_3,param_4);
      lVar2 = param_2;
      param_1 = lVar1;
    }
    else {
      FUN_1e5dcee4ea0(local_20,param_2,param_3,param_4);
    }
    lVar1 = lVar2 - param_1;
    param_2 = lVar2;
  }
  FUN_1e5dcee8fb0(param_1,param_2,param_4);
  FUN_1e5dcee9370(param_1,param_2,param_4);
  return;
}

