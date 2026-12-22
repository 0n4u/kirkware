/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcfe7f30
 * RVA: 0x3E7F30
 * Ghidra symbol: FUN_1e5dcfe7f30
 * Signature: undefined FUN_1e5dcfe7f30(void)
 */

undefined4 FUN_1e5dcfe7f30(undefined8 param_1,uint param_2,undefined4 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  longlong local_38 [3];
  
  lVar5 = 0;
  local_38[0] = 0;
  uVar6 = 0xffffffff;
  lVar2 = FUN_1e5dcfe7d20();
  uVar7 = 0;
  if ((param_2 & 0x100) != 0) {
    uVar7 = param_3;
  }
  if (lVar2 == 0) {
    puVar3 = (undefined4 *)FUN_1e5dd0c5c70();
    *puVar3 = 0x2726;
  }
  else {
    cVar1 = FUN_1e5dcfe8060(lVar2,local_38);
    lVar5 = local_38[0];
    lVar4 = lVar2;
    if (cVar1 != '\0') {
      lVar4 = local_38[0];
    }
    uVar6 = FUN_1e5dd0d4d78(lVar4,param_2,uVar7);
    thunk_FUN_1e5dd0e06e0(lVar2);
  }
  thunk_FUN_1e5dd0e06e0(lVar5);
  return uVar6;
}

