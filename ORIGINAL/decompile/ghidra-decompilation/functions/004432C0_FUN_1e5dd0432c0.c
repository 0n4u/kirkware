/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0432c0
 * RVA: 0x4432C0
 * Ghidra symbol: FUN_1e5dd0432c0
 * Signature: undefined FUN_1e5dd0432c0(void)
 */

undefined8 FUN_1e5dd0432c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = FUN_1e5dcfe99d0(&DAT_1e5dd1bea90,param_1,param_2);
  if (lVar1 == 0) {
    return 0x1b;
  }
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_1e5dd03eb70(param_3,lVar1,lVar2,thunk_FUN_1e5dd0e06e0);
  return 0;
}

