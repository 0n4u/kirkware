/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe2ac0
 * RVA: 0x3E2AC0
 * Ghidra symbol: FUN_1e5dcfe2ac0
 * Signature: undefined FUN_1e5dcfe2ac0(void)
 */

undefined4 FUN_1e5dcfe2ac0(longlong param_1,uint *param_2)

{
  int iVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  
  *param_2 = 0;
  if (param_1 == 0) {
    return 0x2b;
  }
  iVar1 = FUN_1e5dcfe83b0(param_1,&DAT_1e5dd2622a0);
  if (iVar1 == 0) {
    while( true ) {
      lVar3 = FUN_1e5dd0bdd7c(param_1,0x2c);
      if (lVar3 == 0) {
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(char *)(param_1 + lVar4) != '\0');
      }
      else {
        lVar4 = lVar3 - param_1;
      }
      if (lVar4 != 0) {
        lVar4 = FUN_1e5dcff30d0(param_1);
        if (lVar4 == 0) {
          return 1;
        }
        *param_2 = *param_2 | *(uint *)(lVar4 + 0x94);
      }
      if (lVar3 == 0) break;
      param_1 = lVar3 + 1;
    }
    uVar2 = 0;
    if (*param_2 == 0) {
      uVar2 = 0x2b;
    }
    return uVar2;
  }
  *param_2 = 0xffffffff;
  return 0;
}

