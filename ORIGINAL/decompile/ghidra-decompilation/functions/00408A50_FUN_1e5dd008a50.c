/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd008a50
 * RVA: 0x408A50
 * Ghidra symbol: FUN_1e5dd008a50
 * Signature: undefined FUN_1e5dd008a50(void)
 */

undefined8 FUN_1e5dd008a50(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = FUN_1e5dcff9d70(*(undefined8 *)(param_1 + 0xe8),*(undefined8 *)(param_1 + 0xa00));
  if (lVar2 != 0) {
    lVar1 = *(longlong *)(lVar2 + 0x1d0);
    *(int *)(lVar1 + 0x478) = *(int *)(lVar1 + 0x478) + -1;
    FUN_1e5dcfe9190(param_1,"a DoH request is completed, %u to go");
    if (param_2 != 0) {
      uVar3 = FUN_1e5dd0128d0(param_2);
      FUN_1e5dcfe9190(param_1,"DoH request %s",uVar3);
    }
    if (*(int *)(lVar1 + 0x478) == 0) {
      FUN_1e5dcff9af0(lVar2,0,8);
    }
  }
  return 0;
}

