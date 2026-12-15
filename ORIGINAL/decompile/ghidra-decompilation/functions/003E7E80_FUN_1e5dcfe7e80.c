/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7e80
 * RVA: 0x3E7E80
 * Ghidra symbol: FUN_1e5dcfe7e80
 * Signature: undefined FUN_1e5dcfe7e80(void)
 */

longlong FUN_1e5dcfe7e80(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 *puVar5;
  longlong lVar6;
  longlong local_res18;
  
  lVar4 = 0;
  local_res18 = 0;
  lVar2 = FUN_1e5dcfe7d20();
  lVar3 = FUN_1e5dcfe7d20(param_2);
  if ((lVar2 == 0) || (lVar3 == 0)) {
    puVar5 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar5 = 0x2726;
    lVar6 = lVar4;
    if (lVar2 == 0) goto LAB_1e5dcfe7efe;
  }
  else {
    cVar1 = FUN_1e5dcfe8060(lVar2,&local_res18);
    lVar6 = local_res18;
    lVar4 = lVar2;
    if (cVar1 != '\0') {
      lVar4 = local_res18;
    }
    lVar4 = FUN_1e5dd0cfad4(lVar4,lVar3);
  }
  thunk_FUN_1e5dd0e06e0(lVar2);
LAB_1e5dcfe7efe:
  if (lVar3 != 0) {
    thunk_FUN_1e5dd0e06e0(lVar3);
  }
  thunk_FUN_1e5dd0e06e0(lVar6);
  return lVar4;
}

