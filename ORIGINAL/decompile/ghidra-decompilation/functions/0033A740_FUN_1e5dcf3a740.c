/*
 * Program: bootstrap-b1-oracle.dll
 * Address: 1e5dcf3a740
 * RVA: 0x33A740
 * Ghidra symbol: FUN_1e5dcf3a740
 * Signature: undefined FUN_1e5dcf3a740(void)
 */

undefined8
FUN_1e5dcf3a740(undefined8 *param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4,
               undefined8 param_5)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  undefined1 local_88 [8];
  undefined1 local_80 [8];
  undefined8 local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  undefined1 local_58 [8];
  undefined1 local_50 [8];
  undefined1 local_48 [32];
  undefined1 local_28 [40];
  
  local_78 = *param_1;
  FUN_1e5dcc0ca20(local_48,param_2);
  FUN_1e5dcc0ede0(local_78,local_88,local_48);
  thunk_FUN_1e5dcc10ce0(local_48);
  local_70 = *param_1;
  FUN_1e5dcc0ca20(local_28,param_3);
  FUN_1e5dcc0ede0(local_70,local_80,local_28);
  thunk_FUN_1e5dcc10ce0(local_28);
  local_68 = *param_1;
  uVar2 = FUN_1e5dcc0e870(local_68,local_58);
  cVar1 = FUN_1e5dcc0e860(local_88,uVar2);
  if (cVar1 == '\0') {
    local_60 = *param_1;
    uVar2 = FUN_1e5dcc0e870(local_60,local_50);
    cVar1 = FUN_1e5dcc0e860(local_80,uVar2);
    if (cVar1 == '\0') {
      lVar3 = FUN_1e5dcc0f240(local_88);
      FUN_1e5dcc2a060(param_4,lVar3 + 0x20);
      lVar3 = FUN_1e5dcc0f240(local_80);
      FUN_1e5dcc2a060(param_5,lVar3 + 0x20);
      return 1;
    }
  }
  return 0;
}

