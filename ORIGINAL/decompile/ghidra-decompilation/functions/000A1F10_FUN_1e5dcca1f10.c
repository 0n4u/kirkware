/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcca1f10
 * RVA: 0xA1F10
 * Ghidra symbol: FUN_1e5dcca1f10
 * Signature: undefined FUN_1e5dcca1f10(void)
 */

void FUN_1e5dcca1f10(undefined8 *param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined8 *puVar4;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dcc0f250(param_2,&local_38);
  while( true ) {
    uVar2 = FUN_1e5dcc0e870(param_2,local_20);
    cVar1 = FUN_1e5dcc0e860(&local_38,uVar2);
    if (cVar1 != '\0') break;
    local_28 = FUN_1e5dcc0f240(&local_38);
    local_30 = *param_1;
    lVar3 = FUN_1e5dcc856f0(local_28,local_30,0);
    if (lVar3 == 0) {
      puVar4 = (undefined8 *)FUN_1e5dcccd2e0(param_2,local_18);
      local_38 = *puVar4;
    }
    else {
      FUN_1e5dcc0f230(&local_38);
    }
  }
  return;
}

