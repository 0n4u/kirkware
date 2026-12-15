/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dd0165f0
 * RVA: 0x4165F0
 * Ghidra symbol: FUN_1e5dd0165f0
 * Signature: undefined FUN_1e5dd0165f0(void)
 */

int FUN_1e5dd0165f0(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 local_res18;
  undefined8 local_res20;
  longlong local_38 [2];
  
  local_res18 = param_3;
  local_res20 = param_4;
  lVar2 = FUN_1e5dcfe9b10(param_2,&local_res18);
  if (lVar2 != 0) {
    lVar3 = -1;
    local_38[0] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    iVar1 = FUN_1e5dd033640(param_1,lVar2,lVar3,0,local_38);
    lVar4 = lVar2;
    while ((iVar1 == 0 && (FUN_1e5dcfe8fc0(param_1,4,lVar4,local_38[0]), local_38[0] != lVar3))) {
      lVar3 = lVar3 - local_38[0];
      lVar4 = lVar4 + local_38[0];
      iVar1 = FUN_1e5dd033640(param_1,lVar4,lVar3,0,local_38);
    }
    (*(code *)PTR_thunk_FUN_1e5dd0e06e0_1e5dd2f6da0)(lVar2);
    return iVar1;
  }
  return 0x1b;
}

