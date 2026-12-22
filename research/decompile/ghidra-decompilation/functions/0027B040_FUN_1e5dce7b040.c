/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dce7b040
 * RVA: 0x27B040
 * Ghidra symbol: FUN_1e5dce7b040
 * Signature: undefined FUN_1e5dce7b040(void)
 */

longlong FUN_1e5dce7b040(undefined8 param_1,int param_2,longlong param_3,int param_4)

{
  longlong lVar1;
  
  do {
    if (param_3 == 0) {
      return 0;
    }
    do {
      if (*(int *)(param_3 + 0x10) == param_2) {
        return param_3;
      }
      if (-2 - param_4 == *(int *)(param_3 + 0x10)) {
        return 0;
      }
      param_3 = *(longlong *)(param_3 + 8);
      if (param_3 == 0) {
        return 0;
      }
    } while (-1 < *(int *)(param_3 + 0x10));
    lVar1 = FUN_1e5dce7b040(param_1,*(int *)(param_3 + 0x10),param_3,param_4);
    if (lVar1 == 0) {
      return 0;
    }
    param_3 = *(longlong *)(lVar1 + 8);
  } while( true );
}

