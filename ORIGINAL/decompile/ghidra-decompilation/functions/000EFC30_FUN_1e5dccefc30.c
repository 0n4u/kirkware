/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dccefc30
 * RVA: 0xEFC30
 * Ghidra symbol: FUN_1e5dccefc30
 * Signature: undefined FUN_1e5dccefc30(void)
 */

void FUN_1e5dccefc30(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_50 [8];
  undefined8 local_48;
  longlong local_40;
  longlong local_38;
  undefined8 local_30;
  undefined1 local_28 [8];
  undefined1 local_20 [8];
  undefined1 local_18 [24];
  
  FUN_1e5dccf3e80(param_1);
  local_30 = FUN_1e5dcc57130(*(undefined8 *)(param_1 + 0x50));
  FUN_1e5dcc60c00(&DAT_1e5dd769710,local_50,&local_30);
  uVar2 = FUN_1e5dcc0e870(&DAT_1e5dd769710,local_28);
  cVar1 = FUN_1e5dcc0e860(local_50,uVar2);
  if (cVar1 == '\0') {
    lVar3 = FUN_1e5dcc0f240(local_50);
    lVar3 = lVar3 + 8;
    FUN_1e5dcd01b10(lVar3,&local_48,param_1 + 0x98);
    uVar2 = FUN_1e5dcc0e870(lVar3,local_20);
    cVar1 = FUN_1e5dcc0e860(&local_48,uVar2);
    if (cVar1 == '\0') {
      FUN_1e5dccffaf0(lVar3,local_18,local_48);
    }
  }
  FUN_1e5dcd017b0(param_1 + 0xb0);
  FUN_1e5dcc7c950(param_1 + 0xa0);
  local_40 = param_1 + 0x58;
  FUN_1e5dcc0e9c0(param_1 + 0x70);
  FUN_1e5dcd011d0(local_40 + 8);
  local_38 = param_1 + 0x10;
  FUN_1e5dcc0e9c0(param_1 + 0x28);
  FUN_1e5dcd01280(local_38 + 8);
  FUN_1e5dcc7c950(param_1);
  return;
}

