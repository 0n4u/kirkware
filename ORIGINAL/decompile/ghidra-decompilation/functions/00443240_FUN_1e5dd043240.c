/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd043240
 * RVA: 0x443240
 * Ghidra symbol: FUN_1e5dd043240
 * Signature: undefined FUN_1e5dd043240(void)
 */

undefined8
FUN_1e5dd043240(undefined8 param_1,undefined8 param_2,int param_3,undefined8 param_4,
               undefined8 param_5)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((param_3 == 0) || (param_3 == 0x50)) {
    lVar1 = FUN_1e5dcfe99d0(&DAT_1e5dd1bea38,param_1,param_2);
  }
  else {
    lVar1 = FUN_1e5dcfe99d0(&DAT_1e5dd1bea60,param_1,param_2,param_3,param_4);
  }
  if (lVar1 == 0) {
    return 0x1b;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_1e5dd03eb70(param_5,lVar1,lVar2,thunk_FUN_1e5dd0e06e0);
  return 0;
}

