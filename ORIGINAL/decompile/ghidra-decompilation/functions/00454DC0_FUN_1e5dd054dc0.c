/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd054dc0
 * RVA: 0x454DC0
 * Ghidra symbol: FUN_1e5dd054dc0
 * Signature: undefined FUN_1e5dd054dc0(void)
 */

undefined8
FUN_1e5dd054dc0(longlong param_1,ulonglong param_2,ulonglong *param_3,longlong param_4,
               longlong param_5)

{
  longlong lVar1;
  undefined4 *puVar2;
  
  while( true ) {
    if (param_5 == 0) {
      return 0;
    }
    if (param_2 <= *param_3) break;
    if (*(char *)(*param_3 + param_1) == '=') {
      param_5 = param_5 + -1;
    }
    else if ((param_4 == 0) || (lVar1 = FUN_1e5dd0bdd7c(param_4), lVar1 == 0)) {
      puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
      *puVar2 = 0x16;
      return 0xffffffff;
    }
    *param_3 = *param_3 + 1;
  }
  puVar2 = (undefined4 *)FUN_1e5dd0c5c70();
  *puVar2 = 0x22;
  return 0xffffffff;
}

