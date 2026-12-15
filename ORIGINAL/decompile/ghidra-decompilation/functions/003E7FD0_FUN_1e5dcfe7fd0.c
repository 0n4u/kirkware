/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7fd0
 * RVA: 0x3E7FD0
 * Ghidra symbol: FUN_1e5dcfe7fd0
 * Signature: undefined FUN_1e5dcfe7fd0(void)
 */

undefined4 FUN_1e5dcfe7fd0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  longlong local_res18;
  
  lVar6 = 0;
  local_res18 = 0;
  uVar2 = 0xffffffff;
  lVar3 = FUN_1e5dcfe7d20();
  if (lVar3 == 0) {
    puVar4 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar4 = 0x2726;
  }
  else {
    cVar1 = FUN_1e5dcfe8060(lVar3,&local_res18);
    lVar6 = local_res18;
    lVar5 = lVar3;
    if (cVar1 != '\0') {
      lVar5 = local_res18;
    }
    uVar2 = thunk_FUN_1e5dd0d529c(lVar5,param_2);
    thunk_FUN_1e5dd0e06e0(lVar3);
  }
  thunk_FUN_1e5dd0e06e0(lVar6);
  return uVar2;
}

